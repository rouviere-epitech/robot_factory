/*
** EPITECH PROJECT, 2026
** assembler_run.c
** File description:
** Runs the assembler, writing the assembled bytecode to the output file
*/
#include <stdio.h>
#include <stdlib.h>
#include "assembler/assembler.h"
#include "parser/block.h"
#include "parser/parser.h"
#include "utils/array.h"
#include "utils/utils.h"

static status_t assembler_write_magic(assembler_t *assembler)
{
    return assembler_write_int(assembler,
        COREWAR_EXEC_MAGIC,
        COREWAR_EXEC_MAGIC_SIZE);
}

static status_t assembler_write_header(assembler_t *assembler, block_t *block)
{
    size_t full_len = 0;
    size_t len = block->value ? my_strlen(block->value) : 0;

    if (!assembler || !block || !block->value)
        return ERROR;
    if (block->type == BLOCK_NAME)
        full_len = PROG_NAME_LENGTH;
    else if (block->type == BLOCK_COMMENT)
        full_len = COMMENT_LENGTH;
    for (size_t i = 0; i < len && i < full_len; i++)
        if (assembler_write_byte(assembler, block->value[i]) == ERROR)
            return ERROR;
    for (size_t i = len; i < full_len + HEADER_PADDING; i++)
        if (assembler_write_byte(assembler, 0) == ERROR)
            return ERROR;
    if (block->type == BLOCK_NAME)
        return assembler_write_int(assembler, assembler->program_size, 4);
    assembler->current_offset = 0;
    return SUCCESS;
}

static status_t assembler_write_block(assembler_t *assembler, block_t *block)
{
    if (!assembler || !block)
        return ERROR;
    switch (block->type) {
        case BLOCK_INSTRUCTION:
            return assembler_write_instruction(assembler, block->instruction);
        case BLOCK_NAME:
        case BLOCK_COMMENT:
            return assembler_write_header(assembler, block);
        case BLOCK_LABEL:
            return SUCCESS;
    }
}

status_t assembler_run(assembler_t *assembler)
{
    block_t *block = NULL;

    if (!assembler || !assembler->parser)
        return ERROR;
    if (assembler_calculate_offsets(assembler) == ERROR)
        return ERROR;
    if (assembler_write_magic(assembler) == ERROR)
        return ERROR;
    for (size_t i = 0; i < assembler->parser->blocks->count; i++) {
        printf("Assembling block %zu/%zu\r",
            i + 1,
            assembler->parser->blocks->count);
        block = assembler->parser->blocks->data[i];
        if (assembler_write_block(assembler, block) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

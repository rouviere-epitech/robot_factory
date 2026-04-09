/*
** EPITECH PROJECT, 2026
** assembler_calculate_label_offsets.c
** File description:
** Calculates the byte offsets for all labels in the assembler
*/
#include <stdio.h>
#include <unistd.h>
#include "assembler/assembler.h"
#include "assembler/label_offset.h"

static int get_instruction_size(instruction_t *inst)
{
    size_t size = 1;

    if (op_have_coding_byte(inst->op->type))
        size++;
    for (size_t i = 0; i < inst->op->arg_count; i++)
        size += get_instruction_arg_size(inst, i);
    return size;
}

status_t
register_label_offset(assembler_t *assembler, size_t label_id, size_t offset)
{
    label_offset_t *label_offset = NULL;

    if (!assembler || !assembler->label_offsets)
        return ERROR;
    printf("Registering label ID %zu with offset %zu\n", label_id, offset);
    label_offset = label_offset_create(label_id, offset);
    if (!label_offset)
        return ERROR;
    if (array_push(assembler->label_offsets, label_offset) == ERROR) {
        label_offset_destroy(label_offset);
        return ERROR;
    }
    return SUCCESS;
}

status_t assembler_calculate_offsets(assembler_t *assembler)
{
    size_t offset = 0;
    block_t *block = NULL;
    size_t instruction_size = 0;

    if (!assembler || !assembler->parser || !assembler->parser->blocks)
        return ERROR;
    for (size_t i = 0; i < assembler->parser->blocks->count; i++) {
        block = assembler->parser->blocks->data[i];
        printf("Processing block %zu: type %d\n", i, block->type);
        if (block->type == BLOCK_INSTRUCTION) {
            instruction_size = get_instruction_size(block->instruction);
            offset += instruction_size;
            assembler->program_size += instruction_size;
        }
        if (block->type != BLOCK_LABEL)
            continue;
        if (register_label_offset(assembler, block->label->id, offset) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

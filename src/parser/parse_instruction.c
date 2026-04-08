/*
** EPITECH PROJECT, 2026
** parse_instruction.c
** File description:
** Parses an instruction and creates an instruction instance
*/
#include "lexer.h"
#include "main.h"
#include "operation.h"
#include "parser/block.h"
#include "parser/parser.h"
#include "utils/array.h"

static op_t *get_op_by_instruction_type(instruction_type_t type)
{
    op_t *op_table = get_op_table();

    for (size_t i = 0; op_table[i].name != NULL; i++) {
        if (op_table[i].type == type)
            return &op_table[i];
    }
    return NULL;
}

static status_t fill_instruction(parser_t *parser, block_t *block, op_t *op)
{
    block->instruction = instruction_create(op);
    if (!block->instruction) {
        block_destroy(block);
        return ERROR;
    }
    for (size_t i = 0; i < op->arg_count; i++) {
        if (parse_argument(parser, block, op, i) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

static status_t parse_instruction_block(parser_t *parser, block_t *block)
{
    token_t *token = parser_get_token(parser);
    op_t *op = get_op_by_instruction_type(token->instruction_type);

    if (!op)
        return ERROR;
    parser->cursor++;
    if (fill_instruction(parser, block, op) == ERROR)
        return ERROR;
    if (array_push(parser->blocks, block) == ERROR)
        return ERROR;
    return SUCCESS;
}

status_t parse_instruction(parser_t *parser)
{
    token_t *token = parser_get_token(parser);
    block_t *block = NULL;

    if (!token || token->type != TOK_INSTRUCTION)
        return ERROR;
    block = block_create(BLOCK_INSTRUCTION);
    if (!block)
        return ERROR;
    if (parse_instruction_block(parser, block) == ERROR) {
        block_destroy(block);
        return ERROR;
    }
    return SUCCESS;
}

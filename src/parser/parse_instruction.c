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
#include "parser/label.h"
#include "parser/parser.h"
#include "utils/array.h"
#include "utils/utils.h"

static op_t *get_op_by_name(const char *name)
{
    op_t *op_table = get_op_table();

    for (size_t i = 0; op_table[i].name != NULL; i++) {
        if (my_strcmp(op_table[i].name, name) == 0)
            return &op_table[i];
    }
    return NULL;
}

static bool is_valid_arg_type(token_type_t token_type, byte_t valid_types)
{
    switch (token_type) {
        case TOK_REGISTER:
            return (valid_types & T_REG) != 0;
        case TOK_DIRECT_NUMBER:
        case TOK_DIRECT_LABEL:
            return (valid_types & T_DIR) != 0;
        case TOK_INDIRECT_NUMBER:
        case TOK_INDIRECT_LABEL:
            return (valid_types & T_IND) != 0;
        default:
            return false;
    }
}

static int get_arg_value(parser_t *parser, token_t *token)
{
    label_t *label = NULL;

    if (token->type == TOK_DIRECT_LABEL || token->type == TOK_INDIRECT_LABEL) {
        label = parser_get_label(parser, token->value);
        if (!label)
            return -1;
        return label->id;
    }
    return my_atoi(token->value);
}

static byte_t get_arg_type(token_type_t token_type)
{
    switch (token_type) {
        case TOK_REGISTER:
            return T_REG;
        case TOK_DIRECT_NUMBER:
        case TOK_DIRECT_LABEL:
            return T_DIR;
        case TOK_INDIRECT_NUMBER:
        case TOK_INDIRECT_LABEL:
            return T_IND;
        default:
            return 0;
    }
}

static bool is_arg_label(token_type_t token_type)
{
    return token_type == TOK_DIRECT_LABEL || token_type == TOK_INDIRECT_LABEL;
}

static status_t
handle_argument(parser_t *parser, block_t *block, op_t *op, size_t i)
{
    token_t *token = parser_get_token(parser);

    if (!token || is_valid_arg_type(token->type, op->arg_types[i]) == false) {
        block_destroy(block);
        return ERROR;
    }
    block->instruction->args[i].type = get_arg_type(token->type);
    block->instruction->args[i].value = get_arg_value(parser, token);
    block->instruction->args[i].is_label = is_arg_label(token->type);
    parser->cursor++;
    token = parser_get_token(parser);
    if (i < op->arg_count - 1 && (!token || token->type != TOK_SEPARATOR)) {
        block_destroy(block);
        return ERROR;
    }
    parser->cursor++;
    token = parser_get_token(parser);
    return SUCCESS;
}

static status_t fill_instruction(parser_t *parser, block_t *block, op_t *op)
{
    block->instruction = instruction_create(op);
    if (!block->instruction) {
        block_destroy(block);
        return ERROR;
    }
    for (size_t i = 0; i < op->arg_count; i++) {
        if (handle_argument(parser, block, op, i) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

status_t parse_instruction(parser_t *parser)
{
    block_t *block = block_create(BLOCK_INSTRUCTION);
    token_t *token = parser_get_token(parser);
    op_t *op;

    if (!block)
        return ERROR;
    op = get_op_by_name(token->value);
    if (!op) {
        block_destroy(block);
        return ERROR;
    }
    parser->cursor++;
    if (fill_instruction(parser, block, op) == ERROR)
        return ERROR;
    if (array_push(parser->blocks, block) == ERROR) {
        block_destroy(block);
        return ERROR;
    }
    return SUCCESS;
}

/*
** EPITECH PROJECT, 2026
** parse_line.c
** File description:
** Parses a line of assembly code and creates an instruction instance
*/
#include <stdbool.h>
#include "lexer.h"
#include "main.h"
#include "parser/block.h"
#include "parser/parser.h"
#include "utils/array.h"
#include "utils/utils.h"

status_t parse_line(parser_t *parser);

static status_t parse_header(parser_t *parser)
{
    block_t *block = block_create(BLOCK_HEADER);
    token_t *token = parser_get_token(parser);

    if (!block)
        return ERROR;
    if (token->type == TOK_NAME)
        block->name = my_strdup("name");
    if (token->type == TOK_COMMENT)
        block->name = my_strdup("comment");
    if (!block->name) {
        block_destroy(block);
        return ERROR;
    }
    block->value = my_strdup(token->value);
    if (!block->value) {
        block_destroy(block);
        return ERROR;
    }
    if (array_push(parser->blocks, block) == ERROR) {
        block_destroy(block);
        return ERROR;
    }
    parser->cursor++;
    return SUCCESS;
}

static status_t parse_label_def(parser_t *parser)
{
    block_t *block = block_create(BLOCK_LABEL);

    if (!block)
        return ERROR;
    block->name = my_strdup(parser_get_token(parser)->value);
    if (!block->name || array_push(parser->blocks, block) == ERROR) {
        block_destroy(block);
        return ERROR;
    }
    parser->cursor++;
    return parse_line(parser);
}

status_t parse_line(parser_t *parser)
{
    token_t *token = parser_get_token(parser);

    if (!token)
        return ERROR;
    if (token->type == TOK_LINE_BREAK || token->type == TOK_EOF)
        return SUCCESS;
    if (token->type == TOK_LABEL_DEF)
        return parse_label_def(parser);
    if (token->type == TOK_INSTRUCTION)
        return parse_instruction(parser);
    if (token->type == TOK_NAME || token->type == TOK_COMMENT)
        return parse_header(parser);
    return ERROR;
}

/*
** EPITECH PROJECT, 2026
** parser_run.c
** File description:
** Functions to run the parser
*/
#include <stdbool.h>
#include "lexer.h"
#include "parser/parser.h"
#include "utils/array.h"

static bool validate_header_position(parser_t *parser)
{
    block_t *block = NULL;

    if (!parser || !parser->blocks)
        return false;
    if (parser->blocks->count < 2)
        return false;
    block = parser->blocks->data[0];
    if (block->type != BLOCK_NAME)
        return false;
    block = parser->blocks->data[1];
    if (block->type != BLOCK_COMMENT)
        return false;
    return true;
}

status_t parser_run(parser_t *parser)
{
    token_t *token = NULL;

    if (!parser)
        return ERROR;
    token = parser_get_token(parser);
    while (token && token->type != TOK_EOF) {
        if (token->type == TOK_EOF)
            return SUCCESS;
        if (parse_line(parser) == ERROR)
            return ERROR;
        token = parser_get_token(parser);
        if (token && token->type != TOK_LINE_BREAK && token->type != TOK_EOF)
            return ERROR;
        parser->cursor++;
        token = parser_get_token(parser);
    }
    if (!validate_header_position(parser))
        return ERROR;
    return token ? SUCCESS : ERROR;
}

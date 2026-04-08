/*
** EPITECH PROJECT, 2026
** parser_run.c
** File description:
** Functions to run the parser
*/
#include "lexer.h"
#include "parser/parser.h"
#include "utils/array.h"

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
    return token ? SUCCESS : ERROR;
}

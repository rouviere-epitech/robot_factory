/*
** EPITECH PROJECT, 2026
** parser_get_token.c
** File description:
** Gets the current token from the parser's token array
*/
#include "lexer.h"
#include "parser/parser.h"

token_t *parser_get_token(parser_t *parser)
{
    if (!parser || parser->cursor >= parser->lexer->tokens->count)
        return NULL;
    return parser->lexer->tokens->data[parser->cursor];
}

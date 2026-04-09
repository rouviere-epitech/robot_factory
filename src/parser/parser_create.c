/*
** EPITECH PROJECT, 2026
** parser_create.c
** File description:
** Creates a new parser instance
*/
#include <stdlib.h>
#include "lexer.h"
#include "parser/block.h"
#include "parser/label.h"
#include "parser/parser.h"
#include "utils/array.h"

parser_t *parser_create(lexer_t *lexer)
{
    parser_t *parser = malloc(sizeof(parser_t));

    if (!parser)
        return NULL;
    parser->cursor = 0;
    parser->lexer = lexer;
    parser->blocks = array_create((array_element_destroy_t)block_destroy);
    if (!parser->blocks || !parser->lexer) {
        parser_destroy(parser);
        return NULL;
    }
    parser->labels = array_create((array_element_destroy_t)label_destroy);
    if (!parser->labels) {
        parser_destroy(parser);
        return NULL;
    }
    return parser;
}

/*
** EPITECH PROJECT, 2026
** parser_destroy.c
** File description:
** Frees a parser instance and its resources
*/
#include <stdlib.h>
#include "parser/parser.h"
#include "utils/array.h"

void parser_destroy(parser_t *parser)
{
    if (!parser)
        return;
    if (parser->blocks)
        array_destroy(parser->blocks, true);
    if (parser->labels)
        array_destroy(parser->labels, true);
    free(parser);
}

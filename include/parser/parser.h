/*
** EPITECH PROJECT, 2026
** parser.h
** File description:
** Header file for the parser
*/
#ifndef PARSER_H
    #define PARSER_H
    #include "utils/array.h"
    #include "parser/label.h"
    #include "lexer.h"
    #include <stddef.h>

typedef struct parser_s {
    array_t *tokens;
    array_t *blocks;
    array_t *labels;
    size_t cursor;
} parser_t;

parser_t *parser_create(lexer_t *lexer);
void parser_destroy(parser_t *parser);
token_t *parser_get_token(parser_t *parser);
status_t parse_line(parser_t *parser);
status_t parse_instruction(parser_t *parser);
label_t *parser_get_label(parser_t *parser, const char *label_name);

#endif /* PARSER_H */

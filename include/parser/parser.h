/*
** EPITECH PROJECT, 2026
** parser.h
** File description:
** Header file for the parser
*/
#ifndef PARSER_H
    #define PARSER_H
    #include "utils/array.h"
    #include "operation.h"
    #include "parser/label.h"
    #include "parser/block.h"
    #include "lexer.h"
    #include <stddef.h>

typedef struct parser_s {
    lexer_t *lexer;
    array_t *blocks;
    array_t *labels;
    size_t cursor;
} parser_t;

parser_t *parser_create(lexer_t *lexer);
status_t parser_run(parser_t *parser);
void parser_destroy(parser_t *parser);

token_t *parser_get_token(parser_t *parser);
status_t parse_line(parser_t *parser);
status_t parse_instruction(parser_t *parser);
status_t parse_argument(parser_t *parser, block_t *block, op_t *op, size_t i);
label_t *parser_get_label(parser_t *parser, const char *label_name);

#endif /* PARSER_H */

/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** lexer_create
*/

#include "lexer.h"
#include "utils/array.h"
#include <stdlib.h>
#include <string.h>

lexer_t *lexer_create(const char *input)
{
    lexer_t *lexer = NULL;

    if (!input)
        return NULL;
    lexer = malloc(sizeof(lexer_t));
    if (!lexer)
        return NULL;
    lexer->input = strdup(input);
    if (!lexer->input) {
        free(lexer);
        return NULL;
    }
    lexer->tokens = array_create((array_element_destroy_t)token_destroy);
    if (!lexer->tokens) {
        free(lexer->input);
        free(lexer);
        return NULL;
    }
    lexer->pos = 0;
    return lexer;
}

/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** lexer_create
*/
#include <stdlib.h>
#include "lexer.h"
#include "utils/array.h"

lexer_t *lexer_create(void)
{
    lexer_t *lexer = NULL;

    lexer = malloc(sizeof(lexer_t));
    if (!lexer)
        return NULL;
    lexer->tokens = array_create((array_element_destroy_t)token_destroy);
    if (!lexer->tokens) {
        free(lexer);
        return NULL;
    }
    lexer->pos = 0;
    return lexer;
}

/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** lexer_destroy
*/

#include "lexer.h"
#include "utils/array.h"
#include <stdlib.h>

void lexer_destroy(lexer_t *lexer)
{
    if (!lexer)
        return;
    free(lexer->input);
    array_destroy(lexer->tokens, true);
    free(lexer);
}

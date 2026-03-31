/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** tokenizer_destroy
*/

#include "lexer.h"
#include "utils/array.h"
#include <stdlib.h>

void token_destroy(token_t *tokens)
{
    if (!tokens)
        return;
    free(tokens->value);
    free(tokens);
}

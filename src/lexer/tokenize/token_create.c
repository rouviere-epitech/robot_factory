/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** token_create
*/

#include "lexer.h"
#include "utils/array.h"
#include "utils/utils.h"
#include <stdlib.h>

token_t *token_create(token_type_t type, instruction_type_t instruction_type,
    char *value)
{
    token_t *token = NULL;

    if (!value)
        return NULL;
    token = malloc(sizeof(token_t));
    if (!token)
        return NULL;
    token->type = type;
    token->instruction_type = instruction_type;
    token->value = my_strdup(value);
    if (!token->value) {
        free(token);
        return NULL;
    }
    return token;
}

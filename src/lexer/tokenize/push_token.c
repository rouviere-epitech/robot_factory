/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** push_token
*/

#include "tokenizer.h"
#include "lexer.h"
#include "utils/array.h"

status_t push_token(lexer_t *lexer, token_type_t type,
    instruction_type_t inst, char *value)
{
    token_t *token = token_create(type, inst, value);

    if (!token)
        return ERROR;
    if (array_push(lexer->tokens, token) == ERROR) {
        token_destroy(token);
        return ERROR;
    }
    return SUCCESS;
}

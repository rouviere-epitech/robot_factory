/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** tokenize_direct
*/

#include "tokenizer.h"
#include "main.h"
#include "lexer.h"
#include "operation.h"
#include <stdlib.h>

static status_t create_and_push_token(lexer_t *lexer, token_type_t type,
    char *value)
{
    token_t *token = NULL;

    if (!value || !lexer)
        return ERROR;
    token = token_create(type, INST_NONE, value);
    free(value);
    if (!token)
        return ERROR;
    if (array_push(lexer->tokens, token) == ERROR) {
        token_destroy(token);
        return ERROR;
    }
    return SUCCESS;
}

status_t tokenize_direct(lexer_t *lexer, const char *input,
    size_t *index)
{
    char *value = NULL;
    token_type_t type = TOK_DIRECT_NUMBER;

    if (!lexer || !input || !index || input[*index] != '%')
        return ERROR;
    (*index)++;
    if (input[*index] == ':') {
        (*index)++;
        type = TOK_DIRECT_LABEL;
    }
    value = read_word(input, index);
    if (!value)
        return ERROR;
    return create_and_push_token(lexer, type, value);
}

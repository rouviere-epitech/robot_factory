/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** tokenize_directive
*/

#include <stdlib.h>
#include "lexer.h"
#include "main.h"
#include "tokenizer.h"
#include "utils/array.h"

static status_t
create_and_push_token(lexer_t *lexer, token_type_t type, char *value)
{
    token_t *token = NULL;

    if (!lexer || !value)
        return ERROR;
    token = token_create(type, INST_NONE, value);
    if (!token)
        return ERROR;
    if (array_push(lexer->tokens, token) == ERROR) {
        token_destroy(token);
        return ERROR;
    }
    return SUCCESS;
}

status_t tokenize_directive(lexer_t *lexer, const char *input, size_t *index)
{
    token_type_t type = TOK_EOF;
    char *value = NULL;
    status_t status = SUCCESS;

    if (!lexer || !input || !index || input[*index] != '.')
        return ERROR;
    (*index)++;
    type = get_directive_type(input, index);
    if (type == TOK_EOF)
        return ERROR;
    skip_whitespace(input, index);
    value = read_quoted_string(input, index);
    if (!value)
        return ERROR;
    status = create_and_push_token(lexer, type, value);
    free(value);
    return status;
}

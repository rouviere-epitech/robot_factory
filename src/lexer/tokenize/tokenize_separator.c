/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** tokenize_separator
*/

#include "tokenizer.h"
#include "utils/array.h"
#include "lexer.h"

status_t tokenize_separator(lexer_t *lexer, const char *input,
    size_t *index)
{
    token_t *token = NULL;

    if (!lexer || !input || !index || input[*index] != ',')
        return ERROR;
    token = token_create(TOK_SEPARATOR, INST_NONE, ",");
    if (!token)
        return ERROR;
    if (array_push(lexer->tokens, token) == ERROR) {
        token_destroy(token);
        return ERROR;
    }
    (*index)++;
    return SUCCESS;
}

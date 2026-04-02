/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** lexer_run
*/

#include "main.h"
#include "lexer.h"
#include "utils/utils.h"
#include "utils/array.h"
#include <stdlib.h>

#include <stdio.h>

status_t lexer_run(const char *buffer)
{
    lexer_t *lexer = NULL;
    token_t *token = NULL;

    if (!buffer)
        return ERROR;
    lexer = lexer_create(buffer);
    if (!lexer)
        return ERROR;
    if (lexer_tokenize(lexer, buffer) == ERROR) {
        lexer_destroy(lexer);
        return ERROR;
    }
    for (int i = 0; i < lexer->tokens->count; i++) {
        token = lexer->tokens->data[i];
        printf("Token %d: type=%d, instruction_type=%d, value=%s\n",
            i, token->type, token->instruction_type, token->value);
    }
    lexer_destroy(lexer);
    return SUCCESS;
}

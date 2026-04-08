/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** tokenize_register
*/

#include "tokenizer.h"
#include "utils/array.h"
#include "lexer.h"
#include "operation.h"

static status_t create_and_push_token(lexer_t *lexer, char *reg_str)
{
    token_t *token = NULL;

    if (!lexer || !reg_str)
        return ERROR;
    token = token_create(TOK_REGISTER, INST_NONE, reg_str);
    if (!token)
        return ERROR;
    if (array_push(lexer->tokens, token) == ERROR) {
        token_destroy(token);
        return ERROR;
    }
    return SUCCESS;
}

status_t tokenize_register(lexer_t *lexer, const char *input,
    size_t *index)
{
    char reg_str[4] = {0};
    size_t len = 1;
    int reg_num = 0;

    if (!lexer || !input || !index || !is_register(input, *index))
        return ERROR;
    reg_str[0] = 'r';
    while (input[*index + len] >= '0' && input[*index + len] <= '9') {
        reg_str[len] = input[*index + len];
        len++;
    }
    reg_num = my_atoi(reg_str + 1);
    if (reg_num < 1 || reg_num > REG_COUNT)
        return ERROR;
    if (create_and_push_token(lexer, reg_str) == ERROR)
        return ERROR;
    (*index) += len;
    return SUCCESS;
}

/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** lexer_tokenize
*/

#include "lexer.h"
#include "utils/utils.h"
#include <stdlib.h>
#include "main.h"
#include "operation.h"
#include "tokenizer.h"

static status_t lexer_next_token(lexer_t *lexer, const char *buffer,
    size_t *index)
{
    if (!lexer || !buffer || !index)
        return ERROR;
    if (buffer[*index] == '\0')
        return SUCCESS;
    if (buffer[*index] == '#') {
        skip_comment(buffer, index);
        return SUCCESS;
    }
    if (buffer[*index] == ',')
        return tokenize_separator(lexer, buffer, index);
    if (buffer[*index] == '.')
        return tokenize_directive(lexer, buffer, index);
    if (buffer[*index] == '%')
        return tokenize_direct(lexer, buffer, index);
    if (is_register(buffer, *index))
        return tokenize_register(lexer, buffer, index);
    if (is_indirect(buffer, *index))
        return tokenize_indirect(lexer, buffer, index);
    return tokenize_instruction_or_label(lexer, buffer, index);
}

status_t lexer_tokenize(lexer_t *lexer, const char *buffer)
{
    size_t i = 0;
    int status = SUCCESS;

    if (!lexer || !lexer->input || !lexer->tokens || !buffer)
        return ERROR;
    while (buffer[i]) {
        if (buffer[i] == '\n') {
            push_token(lexer, TOK_LINE_BREAK, INST_NONE, "\\n");
            i++;
            continue;
        }
        skip_whitespace(buffer, &i);
        if (buffer[i] == '\0')
            break;
        status = lexer_next_token(lexer, buffer, &i);
        if (status == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

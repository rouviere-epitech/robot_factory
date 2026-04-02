/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** get_directive_type
*/

#include "tokenizer.h"
#include "utils/utils.h"
#include "lexer.h"

token_type_t get_directive_type(const char *input, size_t *index)
{
    if (!input || !index)
        return TOK_EOF;
    if (my_strncmp(input + *index, "name", 4) == 0
        && is_whitespace(input[*index + 4])) {
        (*index) += 4;
        return TOK_NAME;
    }
    if (my_strncmp(input + *index, "comment", 7) == 0
        && is_whitespace(input[*index + 7])) {
        (*index) += 7;
        return TOK_COMMENT;
    }
    return TOK_EOF;
}

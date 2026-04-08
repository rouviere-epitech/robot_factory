/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** tokenize_instruction_or_label
*/

#include "tokenizer.h"
#include "main.h"
#include "lexer.h"
#include "operation.h"
#include <stdlib.h>

static status_t create_and_push_inst(lexer_t *lexer, char *word,
    instruction_type_t inst, status_t status)
{
    instruction_type_t instruction_type = INST_NONE;

    instruction_type = get_instruction_type(word);
    if (instruction_type == INST_NONE) {
        free(word);
        return ERROR;
    }
    status = push_token(lexer, TOK_INSTRUCTION, inst, word);
    free(word);
    return status;
}

status_t tokenize_instruction_or_label(lexer_t *lexer,
    const char *input, size_t *index)
{
    char *word = NULL;
    instruction_type_t inst = INST_NONE;
    status_t status = ERROR;

    if (!lexer || !input || !index)
        return ERROR;
    word = read_word(input, index);
    if (!word)
        return ERROR;
    if (input[*index] == ':') {
        (*index)++;
        status = push_token(lexer, TOK_LABEL_DEF, INST_NONE, word);
        free(word);
        return status;
    }
    return create_and_push_inst(lexer, word, inst, status);
}

/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** tokenizer
*/

#ifndef TOKENIZER_H_
    #define TOKENIZER_H_

    #include "lexer.h"
    #include "utils/utils.h"

char *read_word(const char *input, size_t *index);
status_t tokenize_separator(lexer_t *lexer, const char *input, size_t *index);
status_t tokenize_register(lexer_t *lexer, const char *input, size_t *index);
status_t tokenize_direct(lexer_t *lexer, const char *input, size_t *index);
status_t tokenize_directive(lexer_t *lexer, const char *input, size_t *index);
status_t tokenize_instruction_or_label(lexer_t *lexer, const char *input,
    size_t *index);
status_t tokenize_indirect(lexer_t *lexer, const char *input, size_t *index);
int is_indirect(const char *input, size_t index);
void skip_whitespace(const char *input, size_t *index);
status_t tokenize_instruction_or_label(lexer_t *lexer, const char *input,
    size_t *index);
void skip_comment(const char *input, size_t *index);
int is_register(const char *input, size_t index);
token_type_t get_directive_type(const char *input, size_t *index);
char *read_quoted_string(const char *input, size_t *index);
int is_whitespace(const char c);
status_t push_token(lexer_t *lexer, token_type_t type,
    instruction_type_t inst, char *value);
instruction_type_t get_instruction_type(const char *word);

#endif /* !TOKENIZER_H_ */

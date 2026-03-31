/*
** EPITECH PROJECT, 2026
** lexer.h
** File description:
** Header file for the lexer
*/
#ifndef LEXER_H_
    #define LEXER_H_
    #include "utils/array.h"

typedef enum token_type_e {
    TOK_INSTRUCTION,
    TOK_LABEL_DEF,
    TOK_LABEL_VAL,

    // values
    TOK_REGISTER,
    TOK_DIRECT_NUMBER,
    TOK_DIRECT_LABEL,
    TOK_INDIRECT_NUMBER,
    TOK_INDIRECT_LABEL,

    // syntax
    TOK_SEPARATOR,
    TOK_EOF
} token_type_t;

typedef enum instruction_type_e {
    INST_LIVE,
    INST_LD,
    INST_ZJMP,
    INST_ADD,
    INST_STI,
    INST_FORK,

    INST_NONE
} instruction_type_t;

typedef struct token_s {
    token_type_t type;
    instruction_type_t instruction_type;
    char *value;
} token_t;

typedef struct lexer_s {
    char *input;
    array_t *tokens;
    size_t pos;
} lexer_t;

token_t *token_create(token_type_t type, char *value);
void token_destroy(token_t *token);

lexer_t *lexer_create(const char *input);
void lexer_destroy(lexer_t *lexer);

status_t lexer_run(const char *filepath);
status_t lexer_tokenize(lexer_t *lexer);

#endif /* !LEXER_H_ */

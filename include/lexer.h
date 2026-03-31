/*
** EPITECH PROJECT, 2026
** lexer.h
** File description:
** Header file for the lexer
*/
#ifndef LEXER_H_
    #define LEXER_H_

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
    instruction_type_t instruction_type; // only valid if type == TOK_INSTRUCTION
    char *value;
} token_t;

#endif /* !LEXER_H_ */

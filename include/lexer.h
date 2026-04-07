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
    TOK_NAME,            // .name "..."
    TOK_COMMENT,         // .comment "..."
    TOK_INSTRUCTION,     // add, sti, live...
    TOK_LABEL_DEF,       // crow:
    TOK_LABEL_VAL,       // non utilisé pour l'instant
    TOK_REGISTER,        // r1, r2...
    TOK_DIRECT_NUMBER,   // %42
    TOK_DIRECT_LABEL,    // %:label
    TOK_INDIRECT_NUMBER, // 42
    TOK_INDIRECT_LABEL,  // :label
    TOK_SEPARATOR,       // ,
    TOK_LINE_END,         // \n
    TOK_EOF
} token_type_t;

typedef enum instruction_type_e {
    INST_LIVE,   // op_tab[0]
    INST_LD,     // op_tab[1]
    INST_ST,     // op_tab[2]
    INST_ADD,    // op_tab[3]
    INST_SUB,    // op_tab[4]
    INST_AND,    // op_tab[5]
    INST_OR,     // op_tab[6]
    INST_XOR,    // op_tab[7]
    INST_ZJMP,   // op_tab[8]
    INST_LDI,    // op_tab[9]
    INST_STI,    // op_tab[10]
    INST_FORK,   // op_tab[11]
    INST_LLD,    // op_tab[12]
    INST_LLDI,   // op_tab[13]
    INST_LFORK,  // op_tab[14]
    INST_PRINT,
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

token_t *token_create(token_type_t type, instruction_type_t instruction_type,
    char *value);
void token_destroy(token_t *token);

lexer_t *lexer_create(const char *input);
void lexer_destroy(lexer_t *lexer);

status_t lexer_run(const char *buffer);
status_t lexer_tokenize(lexer_t *lexer, const char *buffer);

#endif /* !LEXER_H_ */

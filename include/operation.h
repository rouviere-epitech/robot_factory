/*
** EPITECH PROJECT, 2025
** asm
** File description:
** Header for the operations
*/

#ifndef OP_H_
    #define OP_H_
    #include <stddef.h>
    #include "lexer.h"

    #define MEM_SIZE (6 * 1024)
    #define IDX_MOD 512     /* modulo of the index < */
    #define MAX_ARG_COUNT 4 /* this may not be changed 2^*IND_SIZE */

    #define COMMENT_CHAR '#'
    #define LABEL_CHAR ':'
    #define DIRECT_CHAR '%'
    #define SEPARATOR_CHAR ','
    #define LABEL_CHARS "abcdefghijklmnopqrstuvwxyz_0123456789"

    #define NAME_CMD_STRING ".name"
    #define COMMENT_CMD_STRING ".comment"

    #define REG_COUNT 16

typedef char byte_t;
typedef char args_type_t;

    #define T_REG 1
    #define T_DIR 2
    #define T_IND 4
    #define T_MIXED T_REG | T_DIR | T_IND

typedef struct op_s {
    char *name;
    instruction_type_t type;
    size_t arg_count;
    args_type_t arg_types[MAX_ARG_COUNT];
    char code;
    int nbr_cycles;
} op_t;

    /*
    ** size (in bytes)
    */
    #define REG_SIZE 1
    #define IND_SIZE 2
    #define DIR_SIZE 4

    /*
    ** header
    */
    #define PROG_NAME_LENGTH 128
    #define COMMENT_LENGTH 2048
    #define COREWAR_EXEC_MAGIC 0xea83f3

typedef struct header_s {
    int magic;
    char prog_name[PROG_NAME_LENGTH + 1];
    char padding[3];
    int prog_size;
    char comment[COMMENT_LENGTH + 1];
    char padding2[3];
} header_t;

    /*
    ** live
    */
    #define CYCLE_TO_DIE 1536 /* number of cycle before beig declared dead */
    #define CYCLE_DELTA 5
    #define NBR_LIVE 40

op_t *get_op_table(void);

#endif /* OP_H_ */

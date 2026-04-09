/*
** EPITECH PROJECT, 2026
** assembler.h
** File description:
** Header file for the assembler
*/
#ifndef ASSEMBLER_H
    #define ASSEMBLER_H
    #include "parser/parser.h"
    #include "utils/array.h"

    #define MEM_SIZE (6 * 1024)
    #define IDX_MOD 512

    #define PROG_NAME_LENGTH 128
    #define COMMENT_LENGTH 2048
    #define HEADER_PADDING 4
    #define COREWAR_EXEC_MAGIC 0xea83f3
    #define COREWAR_EXEC_MAGIC_SIZE 4

    #define REG_SIZE 1
    #define IND_SIZE 2
    #define DIR_SIZE 4

    #define REG_CODE 0b01
    #define DIR_CODE 0b10
    #define IND_CODE 0b11

typedef struct assembler_s {
    parser_t *parser;
    int fd;
    array_t *label_offsets;
    size_t program_size;
    size_t current_offset;
    size_t inst_offset;
} assembler_t;

assembler_t *assembler_create(parser_t *parser, int fd);
status_t assembler_run(assembler_t *assembler);
status_t assembler_calculate_offsets(assembler_t *assembler);
size_t assembler_get_label_offset(assembler_t *assembler, size_t label_id);
status_t assembler_write_byte(assembler_t *assembler, byte_t byte);
status_t assembler_write_int(assembler_t *assembler, int value, size_t size);
status_t assembler_write_instruction(assembler_t *assembler,
    instruction_t *inst);
void assembler_destroy(assembler_t *assembler);

size_t get_instruction_arg_size(instruction_t *inst, size_t index);

#endif /* ASSEMBLER_H */

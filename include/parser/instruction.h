/*
** EPITECH PROJECT, 2026
** parser/instruction.h
** File description:
** Instruction struct and related functions
*/
#ifndef INSTRUCTION_H
    #define INSTRUCTION_H
    #include <stddef.h>
    #include <stdbool.h>
    #include "operation.h"
    #include "main.h"
    #define MAX_ARG_SIZE DIR_SIZE

typedef struct arg_data_s {
    byte_t type;
    int value;
    bool is_label;
} arg_data_t;

typedef struct instruction_s {
    op_t *op;
    arg_data_t args[MAX_ARG_COUNT];
    size_t arg_count;
} instruction_t;

instruction_t *instruction_create(op_t *op);
void instruction_destroy(instruction_t *inst);
status_t instruction_add_arg(instruction_t *inst, byte_t type, int value);

#endif /* INSTRUCTION_H */

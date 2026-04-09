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

typedef struct arg_data_s {
    byte_t type;
    int value;
    bool is_label;
} arg_data_t;

typedef struct instruction_s {
    op_t *op;
    arg_data_t args[MAX_ARG_COUNT];
} instruction_t;

instruction_t *instruction_create(op_t *op);
void instruction_destroy(instruction_t *inst);
status_t instruction_add_arg(instruction_t *inst, byte_t type, int value);

#endif /* INSTRUCTION_H */

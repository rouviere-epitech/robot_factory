/*
** EPITECH PROJECT, 2026
** instruction_create.c
** File description:
** Creates a new instruction instance
*/
#include <stdlib.h>
#include "parser/instruction.h"

instruction_t *instruction_create(op_t *op)
{
    instruction_t *inst = malloc(sizeof(instruction_t));

    if (!inst)
        return NULL;
    inst->op = op;
    inst->arg_count = 0;
    for (size_t i = 0; i < MAX_ARG_COUNT; i++) {
        inst->args[i].type = 0;
        inst->args[i].value = 0;
        inst->args[i].is_label = false;
    }
    return inst;
}

/*
** EPITECH PROJECT, 2026
** assembler_calculate_label_offsets.c
** File description:
** Calculates the byte offsets for all labels in the assembler
*/
#include <stdio.h>
#include <unistd.h>
#include "assembler/assembler.h"
#include "parser/instruction.h"

size_t get_instruction_arg_size(instruction_t *inst, size_t index)
{
    byte_t arg_type = inst->args[index].type;

    if (arg_type == T_REG)
        return REG_SIZE;
    if (arg_type == T_IND)
        return IND_SIZE;
    if (arg_type == T_DIR)
        return inst->op->indexed ? IND_SIZE : DIR_SIZE;
    return 0;
}

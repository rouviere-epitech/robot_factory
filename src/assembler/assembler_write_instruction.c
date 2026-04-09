/*
** EPITECH PROJECT, 2026
** assembler_write_instruction.c
** File description:
** Writes an instruction to the output file in the correct bytecode format
*/
#include <stdio.h>
#include <unistd.h>
#include "assembler/assembler.h"

static status_t assembler_write_coding_byte(assembler_t *assembler,
    instruction_t *inst)
{
    byte_t coding_byte = 0;

    for (size_t i = 0; i < inst->op->arg_count; i++) {
        if (inst->args[i].type == T_REG)
            coding_byte |= REG_CODE << ((3 - i) * 2);
        if (inst->args[i].type == T_DIR)
            coding_byte |= DIR_CODE << ((3 - i) * 2);
        if (inst->args[i].type == T_IND)
            coding_byte |= IND_CODE << ((3 - i) * 2);
    }
    return assembler_write_byte(assembler, coding_byte);
}

static int get_arg_value(assembler_t *assembler,
    instruction_t *inst,
    size_t arg_index)
{
    if (!inst->args[arg_index].is_label)
        return inst->args[arg_index].value;
    return assembler_get_label_offset(assembler, inst->args[arg_index].value);
}

status_t assembler_write_instruction(assembler_t *assembler,
    instruction_t *inst)
{
    size_t arg_size = 0;
    int arg_value = 0;

    if (!assembler || !inst)
        return ERROR;
    assembler->inst_offset = assembler->current_offset;
    if (assembler_write_byte(assembler, inst->op->code) == ERROR)
        return ERROR;
    if (op_have_coding_byte(inst->op->type)) {
        if (assembler_write_coding_byte(assembler, inst) == ERROR)
            return ERROR;
    }
    for (size_t i = 0; i < inst->op->arg_count; i++) {
        arg_size = get_instruction_arg_size(inst, i);
        arg_value = get_arg_value(assembler, inst, i);
        printf("Writing arg %zu: type=%u, value=%d, size=%zu\n",
            i,
            inst->args[i].type,
            arg_value,
            arg_size);
        if (assembler_write_int(assembler, arg_value, arg_size) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

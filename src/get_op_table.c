/*
** EPITECH PROJECT, 2025
** asm
** File description:
** The main instructions
*/

#include <unistd.h>
#include "operation.h"

static const op_t op_table[] = {{"none", INST_NONE, 0, {0}, 0, 1},
    {"live", INST_LIVE, 1, {T_DIR}, 1, 10},
    {"ld", INST_LD, 2, {T_DIR | T_IND, T_REG}, 2, 5},
    {"st", INST_ST, 2, {T_REG, T_REG | T_IND}, 3, 5},
    {"add", INST_ADD, 3, {T_REG, T_REG, T_REG}, 4, 10},
    {"sub", INST_SUB, 3, {T_REG, T_REG, T_REG}, 5, 10},
    {"and", INST_AND, 3, {T_MIXED, T_MIXED, T_REG}, 6, 6},
    {"or", INST_OR, 3, {T_MIXED, T_MIXED, T_REG}, 7, 6},
    {"xor", INST_XOR, 3, {T_MIXED, T_MIXED, T_REG}, 8, 6},
    {"zjmp", INST_ZJMP, 1, {T_DIR}, 9, 20},
    {"ldi", INST_LDI, 3, {T_MIXED, T_REG | T_DIR, T_REG}, 10, 25},
    {"sti", INST_STI, 3, {T_REG, T_MIXED, T_REG | T_DIR}, 11, 25},
    {"fork", INST_FORK, 1, {T_DIR}, 12, 800},
    {"lld", INST_LLD, 2, {T_DIR | T_IND, T_REG}, 13, 10},
    {"lldi", INST_LLDI, 3, {T_MIXED, T_REG | T_DIR, T_REG}, 14, 50},
    {"lfork", INST_LFORK, 1, {T_DIR}, 15, 1000},
    {"print", INST_PRINT, 1, {T_REG}, 16, 2},
    {NULL, -1, 0, {0}, 0, 0}};

op_t *get_op_table(void)
{
    return (op_t *)op_table;
}

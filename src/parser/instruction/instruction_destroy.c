/*
** EPITECH PROJECT, 2026
** instruction_destroy.c
** File description:
** Frees an instruction instance
*/
#include <stdlib.h>
#include "parser/instruction.h"

void instruction_destroy(instruction_t *inst)
{
    if (!inst)
        return;
    free(inst);
}

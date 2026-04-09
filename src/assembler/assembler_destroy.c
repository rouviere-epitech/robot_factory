/*
** EPITECH PROJECT, 2026
** assembler_destroy.c
** File description:
** Frees an assembler instance and its resources
*/
#include <stdlib.h>
#include "assembler/assembler.h"
#include "utils/array.h"

void assembler_destroy(assembler_t *assembler)
{
    if (!assembler)
        return;
    if (assembler->label_offsets)
        array_destroy(assembler->label_offsets, true);
    free(assembler);
}

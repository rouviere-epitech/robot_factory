/*
** EPITECH PROJECT, 2026
** block_destroy.c
** File description:
** Frees an block instance
*/
#include <stdlib.h>
#include "parser/block.h"

void block_destroy(block_t *block)
{
    if (!block)
        return;
    if (block->name)
        free(block->name);
    if (block->value)
        free(block->value);
    if (block->instruction)
        instruction_destroy(block->instruction);
    free(block);
}

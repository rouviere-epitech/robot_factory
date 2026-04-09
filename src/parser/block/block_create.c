/*
** EPITECH PROJECT, 2026
** block_create.c
** File description:
** Creates a new block instance
*/
#include <stdlib.h>
#include "parser/block.h"

block_t *block_create(block_type_t type)
{
    block_t *block = malloc(sizeof(block_t));

    if (!block)
        return NULL;
    block->type = type;
    block->value = NULL;
    block->instruction = NULL;
    block->label = NULL;
    return block;
}

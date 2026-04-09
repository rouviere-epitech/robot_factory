/*
** EPITECH PROJECT, 2026
** label_offset_destroy.c
** File description:
** Destroys a label offset instance and frees its resources
*/
#include <stdlib.h>
#include "assembler/label_offset.h"

void label_offset_destroy(label_offset_t *label_offset)
{
    if (!label_offset)
        return;
    free(label_offset);
}

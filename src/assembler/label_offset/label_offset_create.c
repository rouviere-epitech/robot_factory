/*
** EPITECH PROJECT, 2026
** label_offset_create.c
** File description:
** Creates a new label offset instance
*/
#include <stdlib.h>
#include "assembler/label_offset.h"

label_offset_t *label_offset_create(size_t id, size_t offset)
{
    label_offset_t *label_offset = malloc(sizeof(label_offset_t));

    if (!label_offset)
        return NULL;
    label_offset->label_id = id;
    label_offset->offset = offset;
    return label_offset;
}

/*
** EPITECH PROJECT, 2026
** assembler_get_label_offset.c
** File description:
** Get the byte offset for a label in the assembled code
*/
#include <stdio.h>
#include <unistd.h>
#include "assembler/assembler.h"
#include "assembler/label_offset.h"

size_t assembler_get_label_offset(assembler_t *assembler, size_t label_id)
{
    label_offset_t *label_offset = NULL;

    if (!assembler || !assembler->label_offsets)
        return 0;
    for (size_t i = 0; i < assembler->label_offsets->count; i++) {
        label_offset = assembler->label_offsets->data[i];
        if (label_offset->label_id == label_id)
            return label_offset->offset - assembler->inst_offset;
    }
    printf("Error: Label with ID %zu not found\n", label_id);
    return 0;
}

/*
** EPITECH PROJECT, 2026
** assembler_create.c
** File description:
** Creates a new assembler instance
*/
#include <stdlib.h>
#include "assembler/assembler.h"
#include "assembler/label_offset.h"
#include "parser/parser.h"
#include "utils/array.h"

assembler_t *assembler_create(parser_t *parser, int fd)
{
    assembler_t *assembler = malloc(sizeof(assembler_t));

    if (!assembler)
        return NULL;
    assembler->parser = parser;
    assembler->fd = fd;
    assembler->program_size = 0;
    assembler->current_offset = 0;
    assembler->inst_offset = 0;
    assembler->label_offsets =
        array_create((array_element_destroy_t)label_offset_destroy);
    if (!assembler->label_offsets) {
        free(assembler);
        return NULL;
    }
    return assembler;
}

/*
** EPITECH PROJECT, 2026
** assembler_write_byte.c
** File description:
** Writes a single byte to the output file
*/
#include <unistd.h>
#include "assembler/assembler.h"

status_t assembler_write_byte(assembler_t *assembler, byte_t byte)
{
    if (!assembler)
        return ERROR;
    if (write(assembler->fd, &byte, sizeof(byte_t)) < 0)
        return ERROR;
    assembler->current_offset += sizeof(byte_t);
    return SUCCESS;
}

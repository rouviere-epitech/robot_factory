/*
** EPITECH PROJECT, 2026
** assembler_write_int
** File description:
** Writes an integer value to the output file, using a specified number of bytes
*/
#include <unistd.h>
#include "assembler/assembler.h"

status_t assembler_write_int(assembler_t *assembler, int value, size_t size)
{
    byte_t byte = 0;

    if (!assembler || size > sizeof(int))
        return ERROR;
    for (size_t i = 0; i < size; i++) {
        byte = (value >> ((size - 1 - i) * 8)) & 0xFF;
        if (assembler_write_byte(assembler, byte) == ERROR)
            return ERROR;
    }
    return SUCCESS;
}

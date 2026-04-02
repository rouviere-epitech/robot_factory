/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** is_indirect
*/

#include "lexer.h"

int is_indirect(const char *input, size_t index)
{
    if (input[index] == ':')
        return 1;
    if (input[index] == '-' && input[index + 1] >= '0'
        && input[index + 1] <= '9')
        return 1;
    if (input[index] >= '0' && input[index] <= '9')
        return 1;
    return 0;
}

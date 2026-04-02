/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** is_register
*/

#include "utils/utils.h"

int is_register(const char *input, size_t index)
{
    if (!input || index >= my_strlen(input))
        return 0;
    if (input[index] == '\0')
        return 0;
    if (input[index] != 'r')
        return 0;
    if (input[index + 1] < '1' || input[index + 1] > '9')
        return 0;
    return 1;
}

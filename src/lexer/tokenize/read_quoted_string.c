/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** read_quoted_string
*/

#include "utils/utils.h"

char *read_quoted_string(const char *input, size_t *index)
{
    size_t start = 0;
    size_t len = 0;

    if (!input || !index || input[*index] != '"')
        return NULL;
    (*index)++;
    start = *index;
    while (input[*index] != '\0' && input[*index] != '"')
        (*index)++;
    if (input[*index] != '"')
        return NULL;
    len = *index - start;
    (*index)++;
    return my_strndup(input + start, len);
}

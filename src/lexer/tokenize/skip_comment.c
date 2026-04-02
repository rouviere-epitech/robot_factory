/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** skip_comment
*/

#include "utils/utils.h"

void skip_comment(const char *input, size_t *index)
{
    if (!input || !index || *index >= my_strlen(input) || input[*index] != '#')
        return;
    while (input[*index] != '\0' && input[*index] != '\n')
        (*index)++;
}

/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** skip_whitespace
*/

#include "utils/utils.h"
#include "tokenizer.h"

void skip_whitespace(const char *input, size_t *index)
{
    if (!input || !index || *index >= my_strlen(input))
        return;
    while (input[*index] != '\0' && is_whitespace(input[*index]))
        (*index)++;
}

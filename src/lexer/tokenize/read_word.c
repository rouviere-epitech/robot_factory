/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** read_word
*/

#include "utils/utils.h"
#include "tokenizer.h"

char *read_word(const char *input, size_t *index)
{
    size_t start = *index;

    while (input[*index] != '\0' && input[*index] != ':' &&
        !is_whitespace(input[*index]) && input[*index] != ',')
        (*index)++;
    return my_strndup(input + start, *index - start);
}

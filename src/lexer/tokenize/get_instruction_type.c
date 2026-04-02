/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** get_instruction_type
*/

#include "utils/utils.h"
#include "lexer.h"
#include "op.h"

instruction_type_t get_instruction_type(const char *word)
{
    int i = 1;

    while (op_tab[i].mnemonique != NULL) {
        if (my_strlen(op_tab[i].mnemonique) == my_strlen(word) &&
            my_strncmp(op_tab[i].mnemonique, word, my_strlen(word)) == 0)
            return (instruction_type_t)(i - 1);
        i++;
    }
    if (my_strlen("aff") == my_strlen(word) &&
        my_strncmp("aff", word, my_strlen(word)) == 0)
        return INST_PRINT;
    return INST_NONE;
}

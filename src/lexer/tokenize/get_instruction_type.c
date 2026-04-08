/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** get_instruction_type
*/

#include "utils/utils.h"
#include "lexer.h"
#include "operation.h"

instruction_type_t get_instruction_type(const char *word)
{
    int i = 1;
    op_t *op_table = get_op_table();

    while (op_table[i].name != NULL) {
        if (my_strlen(op_table[i].name) == my_strlen(word) &&
            my_strncmp(op_table[i].name, word, my_strlen(word)) == 0)
            return op_table[i].type;
        i++;
    }
    if (my_strlen("aff") == my_strlen(word) &&
        my_strncmp("aff", word, my_strlen(word)) == 0)
        return INST_PRINT;
    return INST_NONE;
}

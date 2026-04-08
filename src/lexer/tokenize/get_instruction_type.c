/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** get_instruction_type
*/
#include "lexer.h"
#include "operation.h"
#include "utils/utils.h"

instruction_type_t get_instruction_type(const char *word)
{
    op_t *op_table = get_op_table();

    for (size_t i = 0; op_table[i].name != NULL; i++)
        if (my_strcmp(op_table[i].name, word) == 0)
            return op_table[i].type;
    if (my_strcmp("aff", word) == 0)
        return INST_PRINT;
    return INST_NONE;
}

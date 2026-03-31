/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** lexer_run
*/

#include "main.h"
#include "lexer.h"
#include "utils/utils.h"
#include <stdlib.h>

status_t lexer_run(const char *filepath)
{
    lexer_t *lexer = NULL;

    if (!filepath)
        return ERROR;
    lexer = lexer_create(filepath);
    if (!lexer)
        return ERROR;
    if (lexer_tokenize(lexer) == ERROR) {
        lexer_destroy(lexer);
        return ERROR;
    }
    lexer_destroy(lexer);
    return SUCCESS;
}

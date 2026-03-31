/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** parse_file
*/

#include "main.h"
#include "utils/utils.h"
#include "lexer.h"
#include <unistd.h>
#include <stdlib.h>

status_t parse_file(const char *filepath)
{
    int fd = -1;
    char *buffer = NULL;

    if (!filepath)
        return ERROR;
    fd = open_file(filepath);
    if (fd == -1)
        return ERROR;
    buffer = read_file(fd);
    if (!buffer) {
        close(fd);
        return ERROR;
    }
    close(fd);
    if (lexer_run(filepath) == ERROR) {
        free(buffer);
        return ERROR;
    }
    free(buffer);
    return SUCCESS;
}

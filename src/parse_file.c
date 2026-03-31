/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** parse_file
*/

#include "main.h"
#include "utils/utils.h"
#include <unistd.h>

int parse_file(const char *filepath)
{
    int fd = -1;

    if (!filepath)
        return ERROR;
    fd = open_file(filepath);
    if (fd == -1)
        return ERROR;
    close(fd);
    return SUCCESS;
}

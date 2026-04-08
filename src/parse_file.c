/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** parse_file
*/
#include <unistd.h>
#include "main.h"
#include "utils/utils.h"

char *get_file_content(const char *filepath)
{
    int fd = -1;
    char *buffer = NULL;

    if (!filepath)
        return NULL;
    fd = open_file(filepath);
    if (fd == -1)
        return NULL;
    buffer = read_file(fd);
    close(fd);
    return buffer;
}

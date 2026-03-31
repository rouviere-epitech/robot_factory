/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** read_file
*/
#include <unistd.h>
#include <stdlib.h>

char *read_file(int fd)
{
    char *buffer = NULL;
    int length = 0;

    if (fd == -1)
        return NULL;
    if (read(fd, &length, sizeof(int)) != sizeof(int))
        return NULL;
    buffer = malloc(sizeof(char) * (length + 1));
    if (!buffer)
        return NULL;
    if (read(fd, buffer, length) == -1) {
        free(buffer);
        return NULL;
    }
    buffer[length] = '\0';
    return buffer;
}

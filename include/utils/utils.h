/*
** EPITECH PROJECT, 2026
** utils.h
** File description:
** Utils functions
*/
#ifndef UTILS_H_
    #define UTILS_H_
    #include <stddef.h>

size_t my_strlen(const char *str);
int my_putstr(const char *str);
int my_strcmp(char *s1, char *s2);
int open_file(const char *filename);
char *read_file(int fd);

#endif /* !UTILS_H_ */

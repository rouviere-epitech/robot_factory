/*
** EPITECH PROJECT, 2026
** main.h
** File description:
** Main header file for the project
*/
#ifndef MAIN_H_
    #define MAIN_H_
    #define ERROR 84
    #define SUCCESS 0

typedef int status_t;

status_t print_usage(void);
status_t parse_file(const char *filepath);

#endif /* !MAIN_H_ */

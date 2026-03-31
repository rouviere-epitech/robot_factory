/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** print_usage
*/
#include "main.h"
#include "utils/utils.h"

status_t print_usage(void)
{
    if (my_putstr("USAGE\n") == ERROR)
        return ERROR;
    if (my_putstr("./robot-factory file_name[.s]\n") == ERROR)
        return ERROR;
    if (my_putstr("DESCRIPTION\n") == ERROR)
        return ERROR;
    if (my_putstr("file_name file in assembly language to be converted into") ==
        ERROR)
        return ERROR;
    if (my_putstr(" file_name.cor, an executable in the Virtual Machine.\n") ==
        ERROR)
        return ERROR;
    return SUCCESS;
}

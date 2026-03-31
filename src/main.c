/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** main
*/
#include "main.h"
#include "utils/utils.h"

status_t main(int argc, char **argv)
{
    if (argc == 2 && my_strcmp(argv[1], "-h") == 0)
        return print_usage();
    if (argc != 2)
        return print_usage();
    if (parse_file(argv[1]) == ERROR)
        return ERROR;
    return SUCCESS;
}

/*
** EPITECH PROJECT, 2026
** G-CPE-200-MPL-2-1-robotfactory-2
** File description:
** is_whitespace
*/

int is_whitespace(char c)
{
    return (c == ' ' || c == '\t' || c == '\n' ||
        c == '\r' || c == '\f' || c == '\v');
}

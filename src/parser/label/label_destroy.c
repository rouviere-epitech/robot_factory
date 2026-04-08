/*
** EPITECH PROJECT, 2026
** label_destroy.c
** File description:
** Frees an label instance
*/
#include <stdlib.h>
#include "parser/label.h"

void label_destroy(label_t *label)
{
    if (!label)
        return;
    if (label->name)
        free(label->name);
    free(label);
}

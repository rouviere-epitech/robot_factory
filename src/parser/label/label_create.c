/*
** EPITECH PROJECT, 2026
** label_create.c
** File description:
** Creates a new label instance
*/
#include <stdlib.h>
#include "parser/label.h"
#include "utils/utils.h"

label_t *label_create(const char *name, size_t id)
{
    label_t *label = malloc(sizeof(label_t));

    if (!label)
        return NULL;
    label->name = name ? my_strdup(name) : NULL;
    if (name && !label->name) {
        free(label);
        return NULL;
    }
    label->id = id;
    return label;
}

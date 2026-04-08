/*
** EPITECH PROJECT, 2026
** parser_get_label_id.c
** File description:
** Returns a label given its name
*/
#include <stddef.h>
#include <stdlib.h>
#include "parser/label.h"
#include "parser/parser.h"
#include "utils/utils.h"

label_t *parser_get_label(parser_t *parser, const char *label_name)
{
    label_t *label = NULL;

    if (!parser || !label_name)
        return NULL;
    for (size_t i = 0; i < parser->labels->count; i++) {
        label = parser->labels->data[i];
        if (my_strcmp(label->name, label_name) == 0)
            return label;
    }
    label = label_create(label_name, parser->labels->count);
    if (!label)
        return NULL;
    if (array_push(parser->labels, label) == ERROR) {
        label_destroy(label);
        return NULL;
    }
    return label;
}

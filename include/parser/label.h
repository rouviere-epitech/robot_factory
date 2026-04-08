/*
** EPITECH PROJECT, 2026
** parser/label.h
** File description:
** label struct and related functions
*/
#ifndef LABEL_H
    #define LABEL_H
    #include <stddef.h>

typedef struct label_s {
    char *name;
    size_t id;
} label_t;

label_t *label_create(const char *name, size_t id);
void label_destroy(label_t *label);

#endif /* LABEL_H */

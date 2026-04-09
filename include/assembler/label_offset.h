/*
** EPITECH PROJECT, 2026
** assembler/label_offset.h
** File description:
** Header file for label offsets in the assembler
*/
#ifndef LABEL_OFFSET_H
    #define LABEL_OFFSET_H
    #include <stddef.h>

typedef struct label_offset_s {
    size_t label_id;
    size_t offset;
} label_offset_t;

label_offset_t *label_offset_create(size_t id, size_t offset);
void label_offset_destroy(label_offset_t *label_offset);

#endif /* LABEL_OFFSET_H */

/*
** EPITECH PROJECT, 2026
** parser/block.h
** File description:
** block struct and related functions
*/
#ifndef BLOCK_H
    #define BLOCK_H
    #include <stddef.h>
    #include "parser/instruction.h"
    #include "parser/label.h"

typedef enum block_type_e {
    BLOCK_INSTRUCTION,
    BLOCK_LABEL,
    BLOCK_NAME,
    BLOCK_COMMENT
} block_type_t;

typedef struct block_s {
    block_type_t type;
    char *value;
    instruction_t *instruction;
    label_t *label;
} block_t;

block_t *block_create(block_type_t type);
void block_destroy(block_t *block);

#endif /* BLOCK_H */

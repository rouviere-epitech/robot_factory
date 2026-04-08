/*
** EPITECH PROJECT, 2026
** parser/block.h
** File description:
** block struct and related functions
*/
#ifndef block_H
    #define block_H
    #include <stddef.h>
    #include "parser/instruction.h"

typedef enum block_type_e {
    BLOCK_INSTRUCTION,
    BLOCK_LABEL,
    BLOCK_HEADER
} block_type_t;

typedef struct block_s {
    block_type_t type;
    char *name;
    char *value;
    instruction_t *instruction;
} block_t;

block_t *block_create(block_type_t type);
void block_destroy(block_t *block);

#endif /* block_H */

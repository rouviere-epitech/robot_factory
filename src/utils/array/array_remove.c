/*
** EPITECH PROJECT, 2026
** array_remove.c
** File description:
** Remove an element from a dynamic array at a specific index
*/
#include "main.h"
#include "utils/array.h"

int array_remove(array_t *array, int index, bool destroy_element)
{
    index = format_array_index(array, index, 1);
    if (index < 0 || index >= array->count)
        return ERROR;
    if (destroy_element && array->destroy_element)
        array->destroy_element(array->data[index]);
    for (int i = index; i < array->count - 1; i++)
        array->data[i] = array->data[i + 1];
    array->count--;
    array->data[array->count] = NULL;
    return SUCCESS;
}

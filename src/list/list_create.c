/*
** EPITECH PROJECT, 2025
** list_create.c
** File description:
** Creates a new list node
*/

#include "my.h"

/*
** Creates a new empty linked list.
** Returns the new list or NULL on failure.
*/
list_t *list_create(void)
{
    list_t *list = malloc(sizeof(list_t));

    if (!list)
        return NULL;
    list->head = NULL;
    return list;
}

/*
** EPITECH PROJECT, 2025
** list_search.c
** File description:
** Searches a node by key
*/

#include "my.h"

/*
** Search the list for a key.
** Compares both hash and key to find the right one.
** Returns the value if found, NULL if not.
*/
char *list_search(list_t *list, char *key, int hash)
{
    node_t *curr;

    if (!key || !list)
        return NULL;
    curr = list->head;
    while (curr) {
        if (curr->hash == hash && my_strcmp(curr->key, key) == 0)
            return curr->value;
        curr = curr->next;
    }
    return NULL;
}

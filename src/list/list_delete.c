/*
** EPITECH PROJECT, 2025
** list_delete.c
** File description:
** Deletes a node from a list
*/

#include "my.h"

/*
** Removes a node from the list.
** Frees the key, value, and node.
** Returns 0 on success.
*/
int delete_node(node_t *curr, node_t *prev, list_t *list)
{
    if (prev)
        prev->next = curr->next;
    else
        list->head = curr->next;
    free(curr->key);
    free(curr->value);
    free(curr);
    return 0;
}

/*
** Searches the list for a matching key and deletes it.
** Checks both hash and key to make sure it's the right one.
** Returns 0 if deleted, 84 if not found.
*/
int list_delete(list_t *list, char *key, int hash)
{
    node_t *curr;
    node_t *prev = NULL;

    if (!key || !list)
        return 84;
    curr = list->head;
    while (curr) {
        if (curr->hash == hash && my_strcmp(curr->key, key) == 0) {
            return delete_node(curr, prev, list);
        }
        prev = curr;
        curr = curr->next;
    }
    return 84;
}

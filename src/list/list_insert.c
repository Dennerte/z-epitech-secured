/*
** EPITECH PROJECT, 2025
** list_insert.c
** File description:
** Inserts or updates a node in a list
*/

#include "my.h"

/*
** Checks if the key already exists in the list.
** If it does, replace the old value with the new one.
** Returns 0 if updated, -1 if not found.
*/
int list_overwrite(list_t *list, char *key, char *value, int hash)
{
    node_t *curr = list->head;

    while (curr) {
        if (curr->hash == hash && my_strcmp(curr->key, key) == 0) {
            free(curr->value);
            curr->value = my_strdup(value);
            return curr->value ? 0 : 84;
        }
        curr = curr->next;
    }
    return -1;
}

/*
** Creates a new node for the list.
** Returns the new node or NULL if something fails.
*/
node_t *create_node(char *key, char *value, int hash)
{
    node_t *new = malloc(sizeof(node_t));

    if (!new)
        return NULL;
    new->key = my_strdup(key);
    new->value = my_strdup(value);
    if (!new->key || !new->value) {
        free(new->key);
        free(new->value);
        free(new);
        return NULL;
    }
    new->hash = hash;
    new->next = NULL;
    return new;
}

/*
** Adds a key-value pair to the list.
** If the key exists, update it. Otherwise create a new node.
** Returns 0 on success, 84 on failure.
*/
int list_insert(list_t *list, char *key, char *value, int hash)
{
    node_t *new;
    int ret;

    if (!list || !key || !value)
        return 84;
    ret = list_overwrite(list, key, value, hash);
    if (ret != -1)
        return ret;
    new = create_node(key, value, hash);
    if (!new)
        return 84;
    new->next = list->head;
    list->head = new;
    return 0;
}

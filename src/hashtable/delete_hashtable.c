/*
** EPITECH PROJECT, 2025
** delete_hashtable.c
** File description:
** Deletes and frees a hash table
*/

#include "my.h"

/*
** Goes through a linked list and frees everything
** Returns nothing
*/
static void free_list(node_t *head)
{
    node_t *curr = head;
    node_t *next;

    while (curr) {
        next = curr->next;
        free(curr->key);
        free(curr->value);
        free(curr);
        curr = next;
    }
}

/*
** Deletes the whole hashtable and frees all memory.
** Then frees the table array and the hashtable itself.
** Returns nothing.
*/
void delete_hashtable(hashtable_t *ht)
{
    int i;

    if (!ht)
        return;
    if (!ht->table) {
        free(ht);
        return;
    }
    for (i = 0; i < ht->size; i++) {
        if (!ht->table[i])
            continue;
        free_list(ht->table[i]->head);
        free(ht->table[i]);
    }
    free(ht->table);
    free(ht);
}

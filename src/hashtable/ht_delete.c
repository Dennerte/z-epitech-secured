/*
** EPITECH PROJECT, 2025
** ht_delete.c
** File description:
** Deletes an element from the hash table
*/

#include "my.h"

/*
** Hash the key to find the right table slot.
** Then remove it from the list in that table slot.
** Returns 0 if deleted, 84 if not found.
*/
int ht_delete(hashtable_t *ht, char *key)
{
    int hash;
    int index;

    if (!ht || !key)
        return 84;
    hash = ht->hash(key, ht->size);
    index = hash % ht->size;
    if (!ht->table[index])
        return 84;
    return list_delete(ht->table[index], key, hash);
}

/*
** EPITECH PROJECT, 2025
** ht_insert.c
** File description:
** Inserts an element into the hash table
*/

#include "my.h"

/*
** Inserts a key-value pair into the hashtable.
** Hash the key to find which table slot it goes in.
** Create the table list if it doesn't exist yet.
** Then add the key-value to the list.
** Returns 0 on success, 84 on failure.
*/
int ht_insert(hashtable_t *ht, char *key, char *value)
{
    int hash;
    int index;

    if (!ht || !key || !value)
        return 84;
    hash = ht->hash(key, ht->size);
    index = hash % ht->size;
    if (!ht->table[index]) {
        ht->table[index] = list_create();
        if (!ht->table[index])
            return 84;
    }
    return list_insert(ht->table[index], key, value, hash);
}

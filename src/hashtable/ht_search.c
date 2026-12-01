/*
** EPITECH PROJECT, 2025
** ht_search.c
** File description:
** Searches a value in the hash table
*/

#include "my.h"

/*
** Searches for a key in the hashtable.
** Hash the key to find which table slot to look in.
** Then search through that table slot's list.
** Returns the value if found, NULL if not.
*/
char *ht_search(hashtable_t *ht, char *key)
{
    int hash;
    int index;

    if (!ht || !key)
        return NULL;
    hash = ht->hash(key, ht->size);
    index = hash % ht->size;
    if (!ht->table[index])
        return NULL;
    return list_search(ht->table[index], key, hash);
}

/*
** EPITECH PROJECT, 2025
** new_hashtable.c
** File description:
** Creates a new hash table
*/

#include "my.h"

/*
** Creates a new hashtable.
** Stores the hash function and table size for later.
** Returns the new hashtable or NULL on failure.
*/
hashtable_t *new_hashtable(int (*hash)(char *, int), int len)
{
    hashtable_t *hashtable;

    hashtable = malloc(sizeof(hashtable_t));
    if (!hashtable)
        return NULL;
    hashtable->hash = hash;
    hashtable->size = len;
    hashtable->table = malloc(sizeof(list_t *) * len);
    if (!hashtable->table) {
        free(hashtable);
        return NULL;
    }
    for (int i = 0; i < len; i++) {
        hashtable->table[i] = NULL;
    }
    return hashtable;
}

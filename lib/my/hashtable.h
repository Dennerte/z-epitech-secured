/*
** EPITECH PROJECT, 2025
** hashtable.h
** File description:
** Hashtable structure and public API
*/

#ifndef HASHTABLE_H_
    #define HASHTABLE_H_

    #include "list.h"

typedef struct hashtable_s {
    int size;
    int (*hash)(char *, int);
    list_t **table;
} hashtable_t;


/* Hash table creation / destruction */
hashtable_t *new_hashtable(int (*hash)(char *, int), int len);
void delete_hashtable(hashtable_t *ht);

/* Hash table operations */
int ht_insert(hashtable_t *ht, char *key, char *value);
int ht_delete(hashtable_t *ht, char *key);
char *ht_search(hashtable_t *ht, char *key);
void ht_dump(hashtable_t *ht);

#endif /* HASHTABLE_H_ */

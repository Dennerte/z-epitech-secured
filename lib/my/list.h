/*
** EPITECH PROJECT, 2025
** list.h
** File description:
** Linked list for hash table collisions
*/

#ifndef LIST_H_
    #define LIST_H_

typedef struct node_s {
    char *key;
    char *value;
    int hash;
    struct node_s *next;
} node_t;

typedef struct list_s {
    node_t *head;
} list_t;

list_t *list_create(void);
int list_insert(list_t *list, char *key, char *value, int hash);
int list_delete(list_t *list, char *key, int hash);
char *list_search(list_t *list, char *key, int hash);

#endif /* LIST_H_ */

/*
** EPITECH PROJECT, 2025
** ht_dump.c
** File description:
** Displays the content of the hash table
*/

#include "my.h"

static void my_put_nbr(int nb)
{
    char c;

    if (nb < 0) {
        write(1, "-", 1);
        nb = -nb;
    }
    if (nb >= 10)
        my_put_nbr(nb / 10);
    c = (nb % 10) + '0';
    write(1, &c, 1);
}

/*
** Prints out the hashtable.
** Returns nothing.
*/
void ht_dump(hashtable_t *ht)
{
    node_t *curr;

    if (!ht)
        return;
    for (int i = 0; i < ht->size; i++) {
        write(1, "[", 1);
        my_put_nbr(i);
        write(1, "]:\n", 3);
        if (!ht->table[i])
            continue;
        curr = ht->table[i]->head;
        while (curr) {
            write(1, "> ", 2);
            my_put_nbr(curr->hash);
            write(1, " - ", 3);
            write(1, curr->value, my_strlen(curr->value));
            write(1, "\n", 1);
            curr = curr->next;
        }
    }
}

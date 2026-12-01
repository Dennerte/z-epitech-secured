/*
** EPITECH PROJECT, 2025
** hash.c
** File description:
** Hashes a key into an integer value
*/

#include "my.h"

/*
** This is our hash function using the DJB2 algorithm.
** Start with number 5381 (works well with 33).
** Add every character by multiplying the hash by 33 and adding the char.
** Uses an XOR to mix in the table length.
** Returns a positive number by masking off the negative bit.
*/
int hash(char *key, int len)
{
    unsigned long hash_value = 5381;
    int c;

    if (!key)
        return 0;
    while (*key != '\0') {
        c = *key;
        hash_value = hash_value * 33 + c;
        key++;
    }
    return (int)((hash_value ^ len) & 0x7FFFFFFF);
}

/*
** Takes a key and finds which table it should go in.
** Gets the hash value and uses modulo to fit it into the table.
** Returns a number between 0 and len-1 (the table index).
*/
int put_in_table(char *key, int len)
{
    int h;

    if (!key || len <= 0)
        return 84;
    h = hash(key, len);
    return (int)(h % len);
}

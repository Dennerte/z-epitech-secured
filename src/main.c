/*
** EPITECH PROJECT, 2025
** main.c
** File description:
** Test file main
*/

#include "my.h"

/*
** Inserts 100 test entries into the hashtable
** Returns nothing
*/
static void test_insert(hashtable_t *ht)
{
    char key[50];
    char value[50];

    printf("=== Testing ht_insert (100 entries) ===\n");
    for (int i = 0; i < 100; i++) {
        sprintf(key, "key_%d", i);
        sprintf(value, "value_%d", i);
        ht_insert(ht, key, value);
    }
    printf("Inserted 100 items\n\n");
}

/*
** Tests search functionality on existing and non-existing keys
** Returns nothing
*/
static void test_search(hashtable_t *ht)
{
    char *result;

    printf("=== Testing ht_search ===\n");
    result = ht_search(ht, "key_0");
    printf("Search 'key_0': %s\n", result ? result : "Not found");
    result = ht_search(ht, "key_50");
    printf("Search 'key_50': %s\n", result ? result : "Not found");
    result = ht_search(ht, "key_99");
    printf("Search 'key_99': %s\n", result ? result : "Not found");
    result = ht_search(ht, "NotExists");
    printf("Search 'NotExists': %s\n\n", result ? result : "Not found");
}

/*
** Tests deletion of multiple entries from the hashtable
** Returns nothing
*/
static void test_delete(hashtable_t *ht)
{
    printf("=== Testing ht_delete (multiple) ===\n");
    ht_delete(ht, "key_0");
    printf("Deleted 'key_0'\n");
    ht_delete(ht, "key_10");
    printf("Deleted 'key_10'\n");
    ht_delete(ht, "key_25");
    printf("Deleted 'key_25'\n");
    ht_delete(ht, "key_50");
    printf("Deleted 'key_50'\n");
    ht_delete(ht, "key_99");
    printf("Deleted 'key_99'\n");
    printf("\n");
}

/*
** Executes all hashtable tests and cleanup
** Returns 0 on success
*/
int main(void)
{
    hashtable_t *ht = new_hashtable(&hash, 11);

    test_insert(ht);
    test_search(ht);
    printf("=== Testing ht_dump (before delete) ===\n");
    ht_dump(ht);
    printf("\n");
    test_delete(ht);
    printf("=== Testing ht_dump (after delete) ===\n");
    ht_dump(ht);
    printf("\n");
    printf("=== Final ht_dump ===\n");
    ht_dump(ht);
    printf("\n");
    printf("=== Testing delete_hashtable ===\n");
    delete_hashtable(ht);
    printf("Hashtable deleted and memory freed\n");
    return 0;
}

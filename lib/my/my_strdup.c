/*
** EPITECH PROJECT, 2025
** my_putstr.c
** File description:
** .
*/

#include <stdio.h>
#include <stdlib.h>

int my_strlen(char const *str)
{
    int count = 0;

    while (str[count] != '\0') {
        count++;
    }
    return count;
}

char *my_strdup(const char *src)
{
    size_t len = my_strlen(src) + 1;
    char *dup = (char *)malloc(len);

    if (src == NULL) {
        return NULL;
    }
    if (dup == NULL) {
        return NULL;
    }
    for (size_t i = 0; i < len; i++) {
        dup[i] = src[i];
    }
    return dup;
}

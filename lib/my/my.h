/*
** EPITECH PROJECT, 2025
** Main header - Game template
** File description:
** Central include for all game components
*/

#ifndef MY_H
    #define MY_H

    #include <unistd.h>
    #include <stdio.h>
    #include <stdlib.h>
    #include <fcntl.h>
    #include <ncurses.h>
    #include <sys/types.h>
    #include <string.h>
    #include "hash.h"
    #include "hashtable.h"
    #include "list.h"

char *my_strdup(const char *src);
int my_strcmp(char const *s1, char const *s2);
int my_strlen(char const *str);

#endif

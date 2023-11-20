/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday10-elias.pujol-hering
** File description:
** my_advanced_sort_word_array.c
*/

#include "my.h"
int word_cmp(char *s1, char *s2)
{
    my_strcmp(s1, s2);
}

int my_advanced_sort_word_array
(char **tab, int(*cmp) (char const *, char const *))
{
    char *str;
    int i = 0;

    while (i < my_strlen(tab) - 1) {
        if (cmp(tab[i], tab[i + 1]) < 0) {
            str = tab[i];
            tab[i] = tab[i + 1];
            tab[i + 1] = str;
            i = -1;
        }
        i++;
    }
    return (0);
}

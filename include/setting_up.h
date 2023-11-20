/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday07-marin.lagie
** File description:
** my.h
*/

#ifndef MY_LS
    #define MY_LS

typedef struct arg{
    int i;
    int j;
    int fd;
    int ligne;
    int element;
    int size_ligne;
    int nbr_ligne;
    char *str_ligne;
    char **tableau;
    int size;
    char *buff;
} arg_t;

void tableau_by_fichier(int ac, char **av, arg_t *arg);
void tableau_by_generating(int ac, char **av, arg_t *arg);

#endif

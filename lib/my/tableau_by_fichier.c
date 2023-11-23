/*
** EPITECH PROJECT, 2023
** B-CPE-110-LYN-1-1-settingup-elias.pujol-hering
** File description:
** setting_up.c
*/

#include <string.h>
#include <stdio.h>
#include <stdlib.h>
#include <sys/types.h>
#include <sys/stat.h>
#include <fcntl.h>
#include <unistd.h>
#include "../../include/my.h"
#include "../../include/setting_up.h"

void tableau_by_fichiercond3(int ac, char **av, arg_t *arg)
{
    if (arg->nbr_ligne != arg->size_ligne) {
        exit(84);
    }
}

void tableau_by_fichiercond(int ac, char **av, arg_t *arg, int i)
{
    if (arg->buff[i] < 48 || arg->buff[i] > 57) {
        exit(84);
    } else {
        arg->str_ligne[i] = arg->buff[i];
        arg->i += 1;
    }
}

void tableau_by_fichier2(int ac, char **av, arg_t *arg)
{
    arg->element = 0;
    arg->ligne = 0;
    arg->tableau = (char **)malloc(arg->nbr_ligne * sizeof(char *));
    for (int i = 0; i < arg->nbr_ligne; i++) {
        arg->tableau[i] = (char *)malloc((arg->size_ligne + 1) * sizeof(char));
    }
    for (int i = arg->i + 1; i < arg->size; i++) {
        if (arg->buff[i] != 'o' && arg->buff[i] != '.' && arg->buff[i] != '\n') {
            exit(84);
        }
        if (arg->buff[i] == '\n') {
            arg->tableau[arg->ligne][arg->element] = '\0';
            arg->ligne += 1;
            arg->element = 0;
        } else {
            arg->tableau[arg->ligne][arg->element] = arg->buff[i];
            arg->element += 1;
        }
    }
}

void tableau_by_fichier(int ac, char **av, arg_t *arg)
{
    struct stat status;

    stat(av[1], &status);
    arg->size = status.st_size;
    arg->fd = open(av[1], O_RDONLY);
    arg->buff = (char *)malloc((arg->size + 1) * sizeof(char));
    read(arg->fd, arg->buff, arg->size);
    arg->str_ligne = (char *)malloc(10 * sizeof(char));
    for (int i = 0; arg->buff[i] != '\n'; i++) {
        tableau_by_fichiercond(ac, av, arg, i);
    }
    arg->str_ligne[arg->i] = '\0';
    arg->nbr_ligne = my_atoi(arg->str_ligne);
    arg->size_ligne = 0;
    for (int i = arg->i + 1; arg->buff[i] != '\n'; i++) {
        arg->size_ligne += 1;
    }
    tableau_by_fichiercond3(ac, av, arg);
    tableau_by_fichier2(ac, av, arg);
}

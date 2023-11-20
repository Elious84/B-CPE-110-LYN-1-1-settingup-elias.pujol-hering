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

#include "../../include/setting_up.h"
#include "../../include/my.h"

void tableau_by_generatingcond1(int ac, char **av, arg_t *arg, char *str)
{
    if (str[arg->j + 1] == '\0') {
        arg->j = 0;
    } else {
        arg->j += 1;
    }
}

void tableau_by_generating(int ac, char **av, arg_t *arg)
{
    char *str;

    str = av[2];
    arg->tableau = (char **)malloc(my_atoi(av[1]) * sizeof(char *));
    for (int i = 0; i < my_atoi(av[1]); i++) {
        arg->tableau[i] = (char *)malloc
            ((10 * my_atoi(av[1]) + 1) * sizeof(char));
    }
    for (int x = 0; x < my_atoi(av[1]); x++) {
        for (int y = 0; y < my_atoi(av[1]); y++) {
            arg->tableau[x][y] = str[arg->j];
            tableau_by_generatingcond1(ac, av, arg, str);
        }
    }
}

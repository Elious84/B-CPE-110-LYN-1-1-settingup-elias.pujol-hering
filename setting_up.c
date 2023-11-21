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

#include "include/setting_up.h"
#include "include/my.h"

void setting_up(int ac, char **av, arg_t *arg)
{
    arg->j = 0;
    arg->i = 0;
    if (ac == 3) {
        tableau_by_generating(ac, av, arg);
    } else {
        tableau_by_fichier(ac, av, arg);
    }
    for (int i = 0; arg->tableau[i] != NULL; i++) {
        for (int x = 0; arg->tableau[i][x] != '\0'; x++) {
            my_putchar(arg->tableau[i][x]);
        }
        my_putchar('\n');
    }
}

int main(int ac, char **av)
{
    arg_t arg;

    setting_up(ac, av, &arg);
    return 0;
}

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
    arg->plus_grand_nbr = 0;
    arg->size_tableau = 0;
    arg->taille_ligne = 0;
    arg->j = 0;
    arg->i = 0;
    if (ac == 3) {
        tableau_by_generating(ac, av, arg);
        arg->size_tableau = my_atoi(av[1]);
        arg->taille_ligne = my_atoi(av[1]);
    } else {
        tableau_by_fichier(ac, av, arg);
        arg->size_tableau = arg->nbr_ligne;
        arg->taille_ligne = arg->size_ligne;
    }
    trouve_carre(ac, av, arg);
}

int main(int ac, char **av)
{
    arg_t arg;

    setting_up(ac, av, &arg);
    return 0;
}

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

static void setting_upcond3(int ac, char **av, arg_t *arg)
{
    while (arg->str_arg[arg->par] != '\0') {
        if (arg->str_arg[arg->par] != 'o' && arg->str_arg[arg->par] != '.') {
            exit(84);
        }
        arg->par = arg->par + 1;
    }
    arg->par = 0;
    arg->str_arg = av[1];
    while (arg->str_arg[arg->par] != '\0') {
        if (arg->str_arg[arg->par] < 48 || arg->str_arg[arg->par] > 57) {
            exit(84);
        }
        arg->par = arg->par + 1;
    }
}

static void setting_upcond2(int ac, char **av, arg_t *arg)
{
    if (ac == 3) {
        if (av[2] == NULL) {
            exit(84);
        }
        arg->par = 0;
        arg->str_arg = av[2];
        if (my_strlen(arg->str_arg) == 0) {
            exit(84);
        }
        setting_upcond3(ac, av, arg);
    }
}

static void setting_upcond(int ac, char **av, arg_t *arg)
{
    struct stat sb;

    if (ac > 3 || av[1] == NULL) {
        exit(84);
    }
    if (ac == 2) {
        stat(av[1], &sb);
        switch (sb.st_mode & __S_IFMT) {
            case __S_IFREG:
                break;
            default:
                exit(84);
            break;
        }
    }
    setting_upcond2(ac, av, arg);
}

void setting_up(int ac, char **av, arg_t *arg)
{
    setting_upcond(ac, av, arg);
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

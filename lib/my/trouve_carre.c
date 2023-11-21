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

static void trouve_carre2_cond4(arg_t *arg)
{
    for (int i = 0; i != arg->size_carree; i++) {
        for (int j = 0; j != arg->size_carree; j++) {
            arg->tableau[arg->abscisse][arg->ordonnée - j] = 'x';
        }
        arg->abscisse = arg->abscisse - 1;
    }
}

static void trouve_carre2_cond5(arg_t *arg)
{
    for (int i = 0; i < arg->size_tableau; i++) {
        for (int x = 0; arg->tableau[i][x] != '\0'; x++) {
            my_putchar(arg->tableau[i][x]);
        }
        my_putchar('\n');
    }
}

static void trouve_carre2_cond3(arg_t *arg, int i, int x)
{
    if (arg->tableaunombre[i][x] > arg->size_carree) {
        arg->size_carree = arg->tableaunombre[i][x];
        arg->abscisse = i;
        arg->ordonnée = x;
    }
}

static void trouve_carre2_cond1(arg_t *arg, int i, int x)
{
    arg->plus_grand_nbr = arg->tableaunombre[i][x - 1];
    if (arg->plus_grand_nbr >= arg->tableaunombre[i - 1][x - 1]) {
        arg->plus_grand_nbr = arg->tableaunombre[i - 1][x - 1];
    }
    if (arg->plus_grand_nbr >= arg->tableaunombre[i][x - 1]) {
        arg->plus_grand_nbr = arg->tableaunombre[i][x - 1];
    }
    if (arg->plus_grand_nbr >= arg->tableaunombre[i - 1][x]) {
        arg->plus_grand_nbr = arg->tableaunombre[i - 1][x];
    }
    arg->tableaunombre[i][x] = arg->plus_grand_nbr + 1;
}

void trouve_carre2_cond(arg_t *arg, int i, int x)
{
    if (arg->tableau[i][x] == 'o') {
        arg->tableaunombre[i][x] = 0;
    } else {
        if (arg->tableau[0][0] == '.')
            arg->tableaunombre[i][x] = 1;
        if (i == 0) {
            arg->tableaunombre[i][x] = arg->plus_grand_nbr + 1;
        } else {
            trouve_carre2_cond1(arg, i, x);
        }
    }
}

void trouve_carre2(int ac, char **av, arg_t *arg)
{
    for (int i = 0; i < arg->size_tableau; i++) {
        for (int x = 0; x < arg->taille_ligne; x++) {
            trouve_carre2_cond(arg, i, x);
            arg->plus_grand_nbr = 0;
        }
    }
}

void trouve_carre(int ac, char **av, arg_t *arg)
{
    arg->tableaunombre = (int **)malloc(arg->size_tableau * sizeof(int *));
    for (int i = 0; i < arg->size_tableau; i++) {
        arg->tableaunombre[i] = (int *)
            malloc((arg->taille_ligne + 1) * sizeof(int));
    }
    trouve_carre2(ac, av, arg);
    arg->abscisse = 0;
    arg->ordonnée = 0;
    arg->size_carree = 0;
    for (int i = 0; i < arg->size_tableau; i++) {
        for (int x = 0; x < arg->taille_ligne; x++) {
            trouve_carre2_cond3(arg, i, x);
        }
    }
    trouve_carre2_cond4(arg);
    trouve_carre2_cond5(arg);
}

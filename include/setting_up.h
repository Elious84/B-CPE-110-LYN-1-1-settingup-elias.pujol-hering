/*
** EPITECH PROJECT, 2023
** B-CPE-100-LYN-1-1-cpoolday07-marin.lagie
** File description:
** my.h
*/

#ifndef MY_LS
    #define MY_LS

typedef struct arg{
    int abscisse;
    int ordonnée;
    int size_carree;
    int size_tableau;
    char *str_arg;
    int taille_ligne;
    int plus_grand_nbr;
    int i;
    int j;
    int fd;
    int par;
    int ligne;
    int element;
    int size_ligne;
    int nbr_ligne;
    char *str_ligne;
    char **tableau;
    int **tableaunombre;
    int size;
    char *buff;
} arg_t;

void tableau_by_fichier(int ac, char **av, arg_t *arg);
void tableau_by_generating(int ac, char **av, arg_t *arg);
void trouve_carre(int ac, char **av, arg_t *arg);

#endif

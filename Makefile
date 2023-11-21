##
## EPITECH PROJECT, 2023
## B-CPE-100-LYN-1-1-cpoolday10-marin.lagie
## File description:
## Makefile
##

SRC_LIB	= lib/my/my_printf.c \
	lib/my/my_printf.c \
	lib/my/my_around_cond.c \
	lib/my/my_around_g.c \
	lib/my/my_around_gmaj.c \
	lib/my/my_around_neg_g.c \
	lib/my/my_around_neg_gmaj.c \
	lib/my/my_around_pourcent.c \
	lib/my/my_aroundneg2.c \
	lib/my/my_hexadecimal.c \
	lib/my/my_octal.c \
	lib/my/my_around.c \
	lib/my/my_around2.c \
	lib/my/my_aroundneg.c \
	lib/my/my_put_nbr_size.c \
	lib/my/my_put_p.c \
	lib/my/my_put_count.c \
	lib/my/my_put_count2.c \
	lib/my/my_put_count3.c \
	lib/my/my_put_count4.c \
	lib/my/my_put_count5.c \
	lib/my/my_put_count6.c \
	lib/my/my_put_countmaj.c \
	lib/my/my_put_g_maj.c \
	lib/my/my_put_hexadecimal.c \
	lib/my/my_put_nbr.c \
	lib/my/my_strcmp.c \
	lib/my/my_put_pourcent_g.c \
	lib/my/my_putchar.c \
	lib/my/my_putstr.c \
	lib/my/my_strlen.c \
	lib/my/nombre_scient_g.c \
	lib/my/nombre_scient_gmaj.c \
	lib/my/nombre_scient.c \
	lib/my/my_printfcond.c \
	lib/my/tableau_by_fichier.c \
	lib/my/tableau_by_generating.c \
	lib/my/my_atoi.c \
	lib/my/my_strcat.c \
	lib/my/trouve_carre.c \
	lib/my/nombre_scient2.c

SRC_MYLS	=	setting_up.c


INC_DIR = ./include
CFLAGS = -Wall -I${INC_DIR}
OBJ_LIB = ${SRC_LIB:.c=.o}
OBJ_MYLS = ${SRC_MYLS:.c=.o}
C_VERSION = -std=c99
NAME = setting_up
NAME2 = libmy.a

all: $(NAME)

$(NAME) : $(OBJ_MYLS) $(NAME2)
	gcc $(SRC_MYLS) -o $(NAME) -L. -lmy -I./lib/my -g3

$(NAME2): $(OBJ_LIB)
	gcc -c $(SRC_LIB)
	ar rc $(NAME2) $(OBJ_LIB)

clean:
	rm -f ${OBJ_LIB} ${OBJ_MYLS} *.o
fclean: clean
	rm -f ${NAME} ${NAME2}
re: fclean all

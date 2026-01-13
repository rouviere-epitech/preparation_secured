##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Create a makefile
##

SRC 	= 	secured.c \
			modify_address_book.c

CC 		=	epiclang -g3 -Wall -Wextra

BIN		= 	secured

all:
		$(CC) -o $(BIN) $(SRC)

clean:
		rm -f $(BIN)

fclean:		clean
		rm -f $(BIN)

re: 		fclean all

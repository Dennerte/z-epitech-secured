##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## .
##

CFLAGS  = -Wall -Wextra -Werror -I include

SRC = \
	main.c \
	hash/hash.c \
	hashtable/ht_insert.c \
	hashtable/ht_delete.c \
	hashtable/ht_dump.c \
	hashtable/ht_search.c \
	hashtable/new_hashtable.c \
	hashtable/delete_hashtable.c \
	list/list_insert.c \
	list/list_search.c \
	list/list_create.c \
	list/list_delete.c

NAME   = my_secured
OBJ = $(SRC:.c=.o)
CC     = epiclang
LDFLAGS = -I../include -L../lib/my -lmy -lcrypt

all: $(NAME)

$(NAME): $(SRC) $(OBJ)
	ar rc libhashtable.a $(OBJ)

debug: $(SRC)
	$(CC) -o secured $(SRC) $(CFLAGS) $(LDFLAGS) -g3 -Wno-error
	mv -f secured ../

clean:
	#$(MAKE) -C lib/my clean
	find . -name '~' -delete -o -name '##' -delete

fclean: clean
	rm -f $(NAME)

re: fclean all

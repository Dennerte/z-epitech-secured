##
## EPITECH PROJECT, 2025
## Makefile
## File description:
## Builds libhashtable.a library
##

SRC = \
	src/hash/hash.c \
	src/hashtable/ht_insert.c \
	src/hashtable/ht_delete.c \
	src/hashtable/ht_dump.c \
	src/hashtable/ht_search.c \
	src/hashtable/new_hashtable.c \
	src/hashtable/delete_hashtable.c \
	src/list/list_insert.c \
	src/list/list_search.c \
	src/list/list_create.c \
	src/list/list_delete.c \
	lib/my/my_strcmp.c \
	lib/my/my_strdup.c

OBJ = $(SRC:.c=.o)

NAME = libhashtable.a

CFLAGS = -Wall -Wextra -Werror -I./include -I./lib/my

all: $(NAME)

$(NAME): $(OBJ)
	ar rc $(NAME) $(OBJ)

debug:
	cd lib/my && make
	cd src && make debug

clean:
	cd lib/my/ && make fclean
	cd src && make fclean
	find -name '*~' -delete -o -name '#*#' -delete
	rm -f $(OBJ)

fclean: clean
	rm -f $(NAME)
	rm -f secured

re: fclean all

git:
	git add .
	git commit -m "$m"
	git push
	git status

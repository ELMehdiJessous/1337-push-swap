SRC = ft_split.c ft_push_swap_utils.c
OBJ = ${SRC:%.c=%.o}
NAME = push_swap.a
CC = cc 
# -Wall -Wextra -Werror

ALL: $(NAME)


$(NAME): $(OBJ)
	ar -rsc $(NAME) $(OBJ)

%.o:%.c
	$(CC) -c $< -o $@

clean:
	rm -fr $(OBJ)

fclean: clean
	rm -fr $(NAME)

re: fclean ALL
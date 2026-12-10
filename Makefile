SRC = parsing/ft_split.c\
	 parsing/handling.c\
	 utils/push_swap_utils.c\
	 stack/stack_init.c\
	 stack/indexing_node.c\
	 sorting/simple.c\
	 sorting/medium.c\
	 sorting/complex.c\
	 sorting/sort_small.c\
	 operations/push.c\
	 operations/reverse.c\
	 operations/rotate.c\
	 operations/swap.c\
	 ft_printf/ft_printf.c\
	 ft_printf/ft_printf_utils.c\

OBJ = ${SRC:%.c=%.o}
NAME = push_swap.a
CC = cc -Wall -Wextra -Werror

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
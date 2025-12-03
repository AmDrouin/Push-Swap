CC=cc
NAME =push_swap 
SRCS = bucket_sort.c Checkout.c ft_atoi_PS.c main.c Rules_P.c Rules_R.c Rules_RR.c Rules_S.c simple_sort.c utils.c utils_three.c utils_too.c
HEADER = instruction.h parcing.h push_swap.h utils.h
OBJS = $(SRCS:.c=.o)
CFLAGS = -Wall -Wextra -Werror -I libft
LIBFTDIR = libft/
LIBFT= $(LIBFTDIR)libft.a


all: $(NAME)

$(NAME): $(OBJS) $(LIBFT)
	$(CC) $(OBJS) $(LIBFT) $(LDFLAGS) -o $(NAME)

$(LIBFT):
	make -C libft

%.o : %.c $(HEADER)
	$(CC) $(CFLAGS) $< -c -o $@

fclean: clean
	rm -f $(NAME)
	make -C $(LIBFTDIR) fclean

clean:
	rm -f $(OBJS)
	make -C $(LIBFTDIR) clean

run: all
	./$(NAME) $(ARGS)

run2: all
	valgrind --show-leak-kinds=all --leak-check=full ./$(NAME) $(ARGS)

re: fclean all

.PHONY: all fclean clean run run2 re

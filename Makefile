NAME = push_swap
CC = cc
CFLAGS = -Wall -Wextra -Werror
RM = rm -f

SRCS = main.c \
        bench_utils.c \
        disorder.c \
        ft_split.c \
        libft_utils.c \
        parse_args.c \
        parse_utils.c \
        push.c \
        swap.c \
        rotate.c \
        rev_rotate.c \
        router.c \
        sort_small.c \
        sort_medium.c \
        sort_complex.c \
        stack_init.c \
        utils.c

OBJ = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJ)
	$(CC) $(CFLAGS) $(OBJ) -o $(NAME)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(NAME)

re: fclean all

.PHONY: all clean fclean re
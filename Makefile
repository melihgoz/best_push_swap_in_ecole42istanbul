NAME	= push_swap

SRC		= main.c actions.c actions2.c radix_push.c \
			sort_five.c  utils.c utils2.c utils3.c \
			utils4.c utils5.c

OBJS	= $(SRC:.c=.o)

CFLAGS	= -Wall -Wextra -Werror

CC		= cc

all: $(NAME)

$(NAME): $(SRC)
	@$(CC) $(SRC) $(LBFT) -o push_swap

clean:
	@$(RM) $(OBJS)

fclean:	clean
	@$(RM) -f $(NAME)

re: fclean all

.PHONY: all clean fclean re
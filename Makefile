CC = cc
CFLAGS = -Wall -Werror -Wextra -g
NAME = prisoners

MAIN = main.c

PARSE = parse/isnum.c \
		parse/parse.c \
		parse/print_error.c \

LIBFT = libft/ft_putstr.c \
		libft/ft_atoi.c \

SRCS = $(MAIN) $(PARSE) $(LIBFT)
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@
	@echo "prisoners compiled ✅"

.o: .c
	$(CC) $(CFLAGS) -c $< -o $@

clean: 
	@rm -f $(OBJS)
	@echo  "Object files cleaned 🧹"

fclean:
	@rm -f $(NAME) $(OBJS)
	@echo "All clean, bro! 🧹"

re: fclean all clean

.PHONY: all clean fclean re 
CC = cc
CFLAGS = -Wall -Werror -Wextra -g
NAME = prisoners

MAIN = main.c

PARSE = 	parse/isnum.c \
			parse/parse.c \
			parse/print_error.c \
			parse/is_zero_or_null.c \

LIBFT = 	libft/ft_putstr.c \
			libft/ft_atoi.c \

PRISON = 	prison/line_prisoners.c \
			prison/treatments/new_prisoner.c \
			prison/treatments/delete_prisoners.c \

SRCS = $(MAIN) $(PARSE) $(LIBFT) $(PRISON)
OBJS = $(SRCS:.c=.o)

all: $(NAME)

$(NAME): $(OBJS)
	$(CC) $(CFLAGS) $(OBJS) -o $@
	@echo "prisoners compiled ✅"

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

clean: 
	@rm -f $(OBJS)
	@echo  "Object files cleaned 🧹"

fclean:
	@rm -f $(NAME) $(OBJS)
	@echo "All clean, bro! 🧹"

re: fclean all clean

.PHONY: all clean fclean re 
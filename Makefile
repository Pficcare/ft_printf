
#----Variables----#

NAME		= libftprintf.a

CC			= cc
CFLAGS		= -Werror -Wall - Wextra -g
HEADER		= ft_printf.h

#----Source_Files----#

SRCS		= ft_printf.c \
			  ft_print_base.c \
			  ft_print_char.c \
			  ft_print_nb.c \
			  ft_print_parser.c \

OBJS		= $(SRCS:.c=.o)

#----Compilation----#

.PHONY: all clean fclean re

all: $(NAME)

$(NAME): $(OBJS)
	ar rcs $(NAME) $(OBJS)

%.o:%.c $(HEADER)
	$(CC) $(CFLAGS) -c $< -o $@

clean:
	rm -fr $(OBJS)

fclean: clean
	rm -f $(NAME)

re: fclean all

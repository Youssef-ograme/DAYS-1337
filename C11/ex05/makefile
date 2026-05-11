NAME = do-op
CC = gcc
FLAGES = -Wall -Wextra -Werror
SRCS = do-op.c  ft_atoi.c  ft_putchar.c  ft_strcmp.c  putnbr.c  putstr.c
OBJ = $(SRCS:.c=.o)

all: $(NAME)
$(NAME):$(OBJ)
		$(CC) $(FALGES) $(OBJ) -o $(NAME)
clean : 
	rm $(OBJ)
fclean : clean
	rm -rf $(NAME)
.PHONY: all clean fclean
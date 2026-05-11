NAME = tail
FLAGES = -Wall -Wextra -Werror
CC = gcc
SRCS = main.c put_error.c check.c ft_tail.c ft_atoi.c
OBJ = $(SRCS:.c=.o)

all:$(NAME)
$(NAME): $(OBJ)
	$(CC) $(FLAGES) $(OBJ) -o $(NAME)

%.o:%.c
	$(CC) $(FLAGES) -c $< -o $@

clean:
	rm $(OBJ)

fclean : clean
	rm -rf $(NAME)

.PHONY: all clean fclean
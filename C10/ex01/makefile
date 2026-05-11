NAME = cat
SRCS = ft_cat.c main.c put.c
FLAGES = -Wall -Wextra -Werror
OBJ = $(SRCS:.c=.o)
CC = gcc

all : $(NAME)
$(NAME): $(OBJ)
	$(CC) $(FLAGES)  $(OBJ) -o $(NAME)

%.o:%.c
	$(CC) $(FLAGES) -c $< -o $@

clean:
	rm $(OBJ)
fclean: clean
	rm -rf $(NAME)
.PHONY: all clean fclean 


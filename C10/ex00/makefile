NAME = program
CC = gcc 
SRCS = ft_display_file.c error.c main.c 
FLAGES = -Wall -Wextra -Werror
OBG = $(SRCS:.c=.o)

all: $(NAME)
$(NAME): $(OBG)
	$(CC) $(FLAGES) $(OBG) -o $(NAME)

%.o: %.c
	$(CC) $(FLAGES) -c $< -o $@

clean:
	rm -f $(OBJ)
fclean: clean
	rm -rf $(NAME)
re :fclean all

.PHONY: all clean fclean re
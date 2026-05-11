# CC = gcc
# LIB = libft.a
# FLAGE = -Wall -Wextra -Werror
# FILSE = ft_putchar.c ft_putstr ft_strcmp.c ft_strlen.c ft_swap.c main.c
# OBJ = $(FILSE:.c=.o)
# AR = ar rcs
# RM = rm -f
# .PHONY: all clean fclean ru
# all: $(LIB)

# %.o: %.c
# 	$(CC) $(FLAGE) -c $< -o $@ 

# $(LIB): $(DEP)
# 	$(AR) $(LIB) $(DEP)

# clean:
# 	$(RM) $(DEP)

# fclean: clean
# 	$(RM) $(LIB)

# ru: all fclean

CC = gcc
CFLAGS = -Wall -Wextra -Werror
LIB = libft.a
SRC = ft_putchar.c ft_putstr.c ft_strcmp.c ft_strlen.c ft_swap.c 
OBJ = $(SRC:.c=.o)
AR = ar rcs
RM = rm -f

.PHONY: all clean fclean re

all: $(LIB)

%.o: %.c
	$(CC) $(CFLAGS) -c $< -o $@

$(LIB): $(OBJ)
	$(AR) $(LIB) $(OBJ)

clean:
	$(RM) $(OBJ)

fclean: clean
	$(RM) $(LIB)

re: fclean all

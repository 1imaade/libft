CC = cc
CFLAGS = -Wall -Wextra -Werror
MAIN = main.c
SRC = ft_toupper.c


all:
	@$(CC) $(CFLAGS) $(MAIN) $(SRC) -o a
	@./a
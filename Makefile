CC = cc
CFLAGS = -Wall -Wextra -Werror
MAIN = main.c
SRC = ft_strlen.c


all:
	@$(CC) $(CFLAGS) $(MAIN) $(SRC) -o a
	@./a
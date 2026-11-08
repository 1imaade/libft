CC = cc
CFLAGS = -Wall -Wextra -Werror 
NAME = test
MAIN = main.c

all:
	@$(CC) $(CFLAGS) $(MAIN) -L. -lft -o $(NAME)
	@./$(NAME)

clean:
	@rm -f $(NAME)

re: clean all

.PHONY: all clean re
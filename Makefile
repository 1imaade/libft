CC = cc
CFLAGS = -Wall -Wextra -Werror
MAIN = main.c
SRC = main.c ft_strlcat.c 


all:
	@$(CC) $(CFLAGS) $(MAIN) $(SRC) -o a
	@./a

push:
	@git add .
	@git commit -m "$(filter-out $@,$(MAKECMDGOALS))"
	@git push githb master
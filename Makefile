CC = cc
CFLAGS = -Wall -Wextra -Werror
MAIN = main.c
SRC = ft_strlcpy.c ft_split.c ft_strlen.c


all:
	@$(CC) $(CFLAGS) $(MAIN) $(SRC) -o a
	@./a

push:
	@git add .
	@git commit -m "$(filter-out $@,$(MAKECMDGOALS))"
	@git push github master
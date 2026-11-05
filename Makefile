CC = cc
CFLAGS = -Wall -Wextra -Werror
MAIN = main.c
FUN = ft_lstiter.c
SRC = ft_lstnew.c 


all:
	@$(CC) $(CFLAGS) $(MAIN) $(FUN) $(SRC) -o a
	@./a

push:
	@git add .
	@git commit -m "$(filter-out $@,$(MAKECMDGOALS))"
	@git push github master

norm:
	@format $(FUN)
	@norminette $(FUN)



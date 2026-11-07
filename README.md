*This project has been created as part of the 42 curriculum by aait-lac.*

# Libft

## Description

Libft is the first library project at 42/1337. The goal is to recreate a collection of standard C library functions and develop additional utility functions.

This project helps develop a deeper understanding of C programming, memory management, pointers, strings, data structures, and linked lists.

The result is a static library called `libft.a`, which can be reused in future C projects.

## Instructions

### Compilation

Clone the repository and enter the project directory.

Compile the mandatory functions:

```bash
make
```

Compile the bonus functions:

```bash
make bonus
```

Remove object files:

```bash
make clean
```

Remove object files and the library:

```bash
make fclean
```

Recompile everything:

```bash
make re
```

### Using the library

Include `libft.h` in your C source file:

```c
#include "libft.h"
```

Compile your program with the library:

```bash
cc main.c -L. -lft -o program
```

Run it:

```bash
./program
```

## Library Description

The library contains mandatory functions divided into several categories, as well as bonus functions for linked-list manipulation.

### Part 1: Libc Functions

**Character checking and conversion**

- `ft_isalpha`: checks whether a character is alphabetic.
- `ft_isdigit`: checks whether a character is a digit.
- `ft_isalnum`: checks whether a character is alphanumeric.
- `ft_isascii`: checks whether a character belongs to the ASCII range.
- `ft_isprint`: checks whether a character is printable.
- `ft_toupper`: converts a lowercase character to uppercase.
- `ft_tolower`: converts an uppercase character to lowercase.

**Memory manipulation**

- `ft_memset`: fills a memory area with a specified byte.
- `ft_bzero`: sets a memory area to zero.
- `ft_memcpy`: copies a block of memory.
- `ft_memmove`: copies memory while handling overlapping regions.
- `ft_memchr`: searches for a byte in a memory area.
- `ft_memcmp`: compares two memory areas.

**String manipulation**

- `ft_strlen`: calculates the length of a string.
- `ft_strchr`: locates the first occurrence of a character.
- `ft_strrchr`: locates the last occurrence of a character.
- `ft_strncmp`: compares two strings up to a specified number of characters.
- `ft_strnstr`: searches for a substring within a limited length.
- `ft_strlcpy`: copies a string with a size limit.
- `ft_strlcat`: concatenates strings with a size limit.

**Conversion and allocation**

- `ft_atoi`: converts a string into an integer.
- `ft_calloc`: allocates memory and initializes it to zero.
- `ft_strdup`: duplicates a string.

### Part 2: Additional Functions

- `ft_substr`: creates a substring from a given string.
- `ft_strjoin`: concatenates two strings into a new string.
- `ft_strtrim`: removes specified characters from the beginning and end of a string.
- `ft_split`: splits a string using a delimiter.
- `ft_itoa`: converts an integer into a string.
- `ft_strmapi`: applies a function to each character and creates a new string.
- `ft_striteri`: applies a function to each character using its address.
- `ft_putchar_fd`: writes a character to a file descriptor.
- `ft_putstr_fd`: writes a string to a file descriptor.
- `ft_putendl_fd`: writes a string followed by a newline.
- `ft_putnbr_fd`: writes an integer to a file descriptor.

### Part 3: Linked List Functions (Bonus)

The bonus part introduces singly linked lists using the `t_list` structure.

Each node contains:
- `content`: a pointer to the node's data.
- `next`: a pointer to the next node.

The bonus functions are:

- `ft_lstnew`: creates a new list node.
- `ft_lstadd_front`: adds a node to the beginning of a list.
- `ft_lstsize`: counts the number of nodes.
- `ft_lstlast`: returns the last node.
- `ft_lstadd_back`: adds a node to the end of a list.
- `ft_lstdelone`: deletes one node.
- `ft_lstclear`: deletes and frees an entire list.
- `ft_lstiter`: applies a function to each node's content.
- `ft_lstmap`: creates a new list by applying a function to each node's content.

## Resources

### Documentation

- [C Library - cppreference](https://en.cppreference.com/w/c)
- [Linux man-pages](https://man7.org/linux/man-pages/)
- [GNU C Library Documentation](https://www.gnu.org/software/libc/manual/)
- [42 Norminette](https://github.com/42School/norminette)

### Peer-to-Peer Learning

Discussions and knowledge sharing with fellow students helped improve understanding of C programming concepts, debugging, and problem-solving.

### AI Usage

AI was used as a support tool during the learning process. It helped clarify C programming concepts, explain how standard library functions work, discuss different approaches to problems, and improve understanding of the project requirements.

It was also used to review code, point out possible mistakes, explain compiler errors, and discuss edge cases and testing strategies. These discussions helped develop problem-solving skills and a better understanding of the code.

The implementation of the project and the final decisions were made by the student. AI was not used to generate the project's functions or provide ready-made solutions.
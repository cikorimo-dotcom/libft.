*This project has been created as part of the 42 curriculum by cromanie*

# Libft

## Description

Libft is the first project of the 42 curriculum.
The goal of this project is to recreate a collection of standard C library functions and additional utility functions that will be reused throughout the curriculum.

The library includes:
- Character and string manipulation functions
- Memory manipulation functions
- Conversion functions
- File descriptor output functions
- Linked list functions

## Instructions

### Compilation

Compile the library with:

```bash
make
```

Available rules:

```bash
make
make clean
make fclean
make re
```

### Usage

Include the header:

```c
#include "libft.h"
```

Compile your program with:

```bash
cc main.c libft.a
```

## Library Functions

### Libc Functions
- ft_isalpha
- ft_isdigit
- ft_isalnum
- ft_isascii
- ft_isprint
- ft_strlen
- ft_memset
- ft_bzero
- ft_memcpy
- ft_memmove
- ft_strlcpy
- ft_strlcat
- ft_toupper
- ft_tolower
- ft_strchr
- ft_strrchr
- ft_strncmp
- ft_memchr
- ft_memcmp
- ft_strnstr
- ft_atoi
- ft_calloc
- ft_strdup

### Additional Functions
- ft_substr
- ft_strjoin
- ft_strtrim
- ft_split
- ft_itoa
- ft_strmapi
- ft_striteri
- ft_putchar_fd
- ft_putstr_fd
- ft_putendl_fd
- ft_putnbr_fd

### Linked List Functions
- ft_lstnew
- ft_lstadd_front
- ft_lstsize
- ft_lstlast
- ft_lstadd_back
- ft_lstdelone
- ft_lstclear
- ft_lstiter
- ft_lstmap

## Resources

- Linux Manual Pages (man)
- The C Programming Language - Kernighan & Ritchie
- 42 Intranet

### AI Usage

AI was used as a learning support tool to:
- Understand edge cases
- Review code logic
- Debug implementation issues

All code was written, tested and understood by the author.
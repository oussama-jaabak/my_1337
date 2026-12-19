*This project has been created as part of the 42 curriculum by oeljaaba.*

# Libft

## Description

Libft is a C library developed as part of the 42 curriculum. Its goal is to
understand standard library functions, pointers, memory management, and linked
lists while building reusable functions for future projects.

It contains **43 functions** across three parts: libc functions, additional
utilities, and linked lists. The project builds the static library `libft.a`,
and its public types and prototypes are declared in `libft.h`.

### Library overview

- **Characters:** check letters, digits, ASCII and printable characters, and
  convert case, with functions such as `ft_isalpha` and `ft_toupper`.
- **Memory:** fill, copy, move, compare, and allocate memory using functions such
  as `ft_memset`, `ft_memmove`, and `ft_calloc`.
- **Strings:** measure, search, copy, duplicate, join, trim, split, and transform
  strings with functions such as `ft_strlen`, `ft_strjoin`, and `ft_split`.
- **Numbers:** convert strings to integers with `ft_atoi` and integers to
  allocated strings with `ft_itoa`.
- **Output:** write characters, strings, and numbers to a file descriptor using
  the `ft_put*_fd` functions.
- **Linked lists:** create, add, count, traverse, transform, and delete nodes
  using the `ft_lst*` functions.

List nodes use the `t_list` type, with a `void *content` field and a `next`
pointer. Allocated results belong to the caller. Split results require freeing
both their strings and the pointer array; list cleanup uses a callback suited to
the ownership of the contents.

## Instructions

Requires a POSIX-compatible environment, a C compiler available as `cc`, `make`,
and `ar`.

### Build

Run these commands from the project directory:

```sh
make          # Build libft.a
make clean    # Remove object files
make fclean   # Remove object files and libft.a
make re       # Rebuild everything
```

The Makefile uses `-Wall -Wextra -Werror` and creates the archive with `ar rcs`.

### Usage

Include `libft.h` in your program. For example, in `main.c`:

```c
#include "libft.h"

int	main(void)
{
	char	*message;

	message = ft_strjoin("Hello, ", "libft!");
	if (!message)
		return (1);
	ft_putendl_fd(message, 1);
	free(message);
	return (0);
}
```

Compile and run from the directory containing `libft.h` and `libft.a`:

```sh
cc -Wall -Wextra -Werror main.c libft.a -o program
./program
```

## Resources

- Libft subject, provided by 42/1337.
- [Linux man-pages](https://man7.org/linux/man-pages/)
- [GNU Make manual](https://www.gnu.org/software/make/manual/make.html)
- [GNU Binutils: ar](https://sourceware.org/binutils/docs/binutils/ar.html)

### AI use

ai was used for help with linked list implementation, explanations of C
concepts, the Makefile, and designing edge-cases
and allocation-failure tests. It also helped draft this README.

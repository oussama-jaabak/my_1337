
*This project has been created as part of the 42 curriculum by oeljaaba.*

# ft_printf

A custom implementation of the C standard library's `printf()` function.

## Description

The **ft_printf** project consists of recreating a simplified version of the standard C `printf()` function.

The main goal is to understand variadic functions in C, argument handling, formatted output, and how functions manage different data types.

The implementation parses a format string, identifies conversion specifiers, retrieves the corresponding arguments using `va_list`, and prints their formatted representations.

### Supported Conversions

| Specifier | Description |
|---|---|
| `%c` | Prints a single character |
| `%s` | Prints a string |
| `%p` | Prints a pointer address in hexadecimal |
| `%d` | Prints a signed decimal integer |
| `%i` | Prints an integer in decimal |
| `%u` | Prints an unsigned decimal integer |
| `%x` | Prints an unsigned hexadecimal integer (lowercase) |
| `%X` | Prints an unsigned hexadecimal integer (uppercase) |
| `%%` | Prints a percent sign |

## Instructions

### Compilation

Clone the repository and enter the project directory:

```bash
git clone <repository-url>
cd ft_printf
```

Compile the library using the Makefile:

```bash
make
```

This generates the static library:

```text
libftprintf.a
```

### Using the library

Include the project header in your C source file:

```c
#include "ft_printf.h"

int main(void)
{
    int count;

    count = ft_printf("Hello %s! You are %d years old.\n", "Oussbak", 20);
    ft_printf("Printed %d characters.\n", count);

    return (0);
}
```

Compile your program with the library:

```bash
cc main.c -L. -lftprintf -o program
```

Run it:

```bash
./program
```

### Makefile Commands

| Command | Description |
|---|---|
| `make` | Compiles the library |
| `make clean` | Removes object files |
| `make fclean` | Removes object files and the library |
| `make re` | Rebuilds the library |

## Algorithm and Technical Choices

### 1. Format String Parsing

The implementation processes the format string one character at a time.

- If the current character is not `%`, it is printed directly.
- If `%` is encountered, the next character is interpreted as a conversion specifier.
- The corresponding conversion handler retrieves the appropriate argument and prints it.

This approach provides a simple and sequential parsing mechanism.

### 2. Variadic Functions

The project uses the standard C `<stdarg.h>` interface to handle a variable number of arguments.

The following macros are used:

- `va_start`: Initializes access to the variadic arguments.
- `va_arg`: Retrieves the next argument with the requested type.
- `va_end`: Completes the variadic argument processing.

A `va_list` is passed to the conversion handler so that the handler can retrieve the arguments in the correct order.

### 3. Conversion Algorithms

**Decimal numbers**

Signed integers are printed recursively. Negative values are handled by printing the minus sign and converting the number to a positive value. The number is then divided by 10 until the most significant digit is reached. The remainder is used to print each digit.

**Hexadecimal numbers**

Hexadecimal conversion uses division and modulo by 16.

- Division by 16 obtains the preceding digits.
- Modulo by 16 obtains the current digit.
- A base string determines whether hexadecimal digits are lowercase or uppercase.

**Pointers**

Pointer addresses are converted to an unsigned integer representation and printed in hexadecimal with the `0x` prefix.

### 4. Data Structures

The main data structure used is `va_list`, provided by `<stdarg.h>`.

It allows the program to access arguments passed after the named `format` parameter without knowing their number in advance.

The project does not require complex data structures such as linked lists, arrays, or trees. Its logic relies mainly on sequential string traversal, function calls, and recursive number conversion.

### 5. Error Handling

Printing functions return the number of characters successfully written.

If a printing operation fails, the error is propagated through the conversion handlers to `ft_printf()`, which returns `-1`.

## Resources

### Documentation and References

- [printf(3) — Linux manual page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [write(2) — Linux manual page](https://man7.org/linux/man-pages/man2/write.2.html)
- [stdarg.h — C variable arguments](https://en.cppreference.com/w/c/header/stdarg.html)
- [C Programming — GNU Compiler Collection](https://gcc.gnu.org/onlinedocs/)
- [System V Application Binary Interface](https://gitlab.com/x86-psABIs/x86-64-ABI)

### AI Usage

AI tools were used as a learning and development assistant throughout the project.

They helped with:

- Understanding variadic functions and the `stdarg.h` macros.
- Exploring function calling conventions and argument passing.
- Designing test cases.
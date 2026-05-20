*This project has been created as part of the 42 curriculum by [maaros-f].*

# ft_printf

## Description

`ft_printf` is a reimplementation of the C standard library function `printf`. The goal is to understand how variadic functions work in C and how formatted output is built character by character, without relying on the standard library's implementation.

The function handles the following conversion specifiers:

| Specifier | Description |
|-----------|-------------|
| `%c` | Single character |
| `%s` | String of characters |
| `%d` / `%i` | Signed decimal integer |
| `%p` | Pointer address in hexadecimal |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned hexadecimal integer (lowercase) |
| `%X` | Unsigned hexadecimal integer (uppercase) |
| `%%` | Literal percent sign |

The function returns the total number of characters printed, mirroring the behavior of the real `printf`.

## Algorithm and Data Structure Justification

### Variadic arguments (`va_list`)

The core mechanism relies on C's `<stdarg.h>` macros (`va_list`, `va_start`, `va_arg`, `va_end`) to iterate over an unknown number of arguments at runtime. This is the standard and most portable way to implement variadic functions in C.

### Format string parsing

The format string is parsed character by character in a single pass. When a `%` is encountered, the next character determines which conversion handler to call. This linear scan is O(n) in the length of the format string and requires no additional data structures, keeping memory usage minimal.

### Base conversion via `ft_putnbr_base`

Rather than writing separate functions for decimal, unsigned, and hexadecimal output, a single recursive helper `ft_putnbr_base(unsigned int nbr, char *base)` handles all numeric conversions. The base string itself encodes both the radix and the character set:

- `"0123456789"` → base 10 (decimal)
- `"0123456789abcdef"` → base 16 lowercase
- `"0123456789ABCDEF"` → base 16 uppercase

This design avoids code duplication and makes adding new bases trivial. The recursion naturally handles digit ordering (most significant digit first) without needing a temporary buffer or reversal step.

The parameter type is `unsigned int` throughout to correctly handle values like `UINT_MAX` (`4294967295`) and `INT_MIN` when reinterpreted as unsigned, which would otherwise produce wrong results with signed arithmetic.

## Instructions

### Compilation

```bash
make
```

This produces `libftprintf.a`, a static library.

To clean object files:

```bash
make clean
```

To remove all generated files:

```bash
make fclean
```

To recompile from scratch:

```bash
make re
```

### Usage

Include the header in your source file:

```c
#include "ft_printf.h"
```

Link against the library when compiling:

```bash
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o my_program
```

### Testing

A test file comparing `ft_printf` output and return values against the standard `printf`:

```bash
make fclean all
cc -Wall -Wextra -Werror main.c -L. -lftprintf -o test
./test
```

## Resources

### Documentation

- [C Standard Library — `printf` man page](https://man7.org/linux/man-pages/man3/printf.3.html)
- [stdarg.h — variadic functions in C](https://en.cppreference.com/w/c/variadic)

### Articles and tutorials

- [How printf works internally](https://www.cprogramming.com/tutorial/printf-format-strings.html)
- [Understanding variadic functions in C](https://www.learn-c.org/en/Variadic_Functions)
- [Hexadecimal number system explained](https://www.electronics-tutorials.ws/binary/bin_3.html)

### AI usage

Claude (claude.ai) was used during this project to better understand several concepts:

- How `va_list` and variadic argument passing work under the hood
- Why `int` must be replaced with `unsigned int` when handling hexadecimal and unsigned conversions, particularly for edge cases like `INT_MIN` and `UINT_MAX`
- Debugging compiler errors related to implicit function declarations (`write` missing `unistd.h`) and type mismatches between the function declaration in the header and its implementation
- Understanding why `-Wall -Werror -Wextra` flags catch sign-comparison warnings and how to resolve them cleanly

AI was not used to write the implementation directly — it was used as a reference to understand why certain decisions were correct, similar to consulting documentation or a peer.
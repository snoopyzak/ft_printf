# ft_printf

![Language](https://img.shields.io/badge/language-C-blue)
![School](https://img.shields.io/badge/1337-42%20Network-black)

A re-implementation of the libc `printf` function using variadic arguments.

## Overview

`ft_printf` parses a format string and writes formatted output to stdout. It returns the number of characters printed, the same as the real `printf`. It is packaged as a static library, `libftprintf.a`, and I reused it in later projects such as minitalk and push_swap.

## Supported conversions

| Specifier | Output |
| --- | --- |
| `%c` | a single character |
| `%s` | a string (`(null)` for `NULL`) |
| `%p` | a pointer address in hexadecimal (`0x...`) |
| `%d` / `%i` | a signed decimal integer |
| `%u` | an unsigned decimal integer |
| `%x` / `%X` | an unsigned hexadecimal integer (lowercase or uppercase) |
| `%%` | a literal percent sign |

## Build

```bash
make        # builds libftprintf.a
make fclean # cleans everything
```

## Usage

```c
#include "ft_printf.h"

int main(void)
{
    int n = ft_printf("%s is %d years old (%p)\n", "Libft", 1, (void *)0x2a);
    ft_printf("printed %u chars, hex: %x / %X\n", n, 255, 255);
}
```

```bash
cc main.c -L. -lftprintf -o demo
```

## What I learned

- Variadic functions (`va_start`, `va_arg`, `va_end`) and how arguments are promoted
- Printing numbers in any base without allocating memory
- Matching the exact behaviour of a standard function, including its return value

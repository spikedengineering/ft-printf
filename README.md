_This project has been created as part of the 42 curriculum by ajose-al._

# Description
> ft\_printf - Because ft\_putnbr() and ft\_putstr() aren’t enough

This project consists on recoding printf(). The main goal is to learn about using variable number of arguments (variadic functions).

# Instructions
#### How to Compile the Library
```bash
make all
```
Delete Object Files
```bash
make clean
```
Delete Object Files and Executable Binary
```bash
make fclean
```
Delete Object Files and Executable Binary, then Recompile
```bash
make re
```
#### Import the Library into your C Program
```c
#include "ft_printf.h"
```
#### Compile your Program with ft\_printf after Building
> with `libftprintf.a` and `ft_printf.h` files inside your working directory.
```bash
cc -Wall -Werror -Wextra your_program_file.c libftprintf.a
```
or
```bash
cc -Wall -Werror -Wextra your_program_file.c -L. -lftprintf
```

# Resources
- https://www.man7.org/linux/man-pages/man3/printf.3.html
- https://www.man7.org/linux/man-pages/man3/va_arg.3.html

## AI Usage
Although I'm not against AI; I do not directly use or recommend its usage for learning things you take seriously.

This project was indirectly aided by AI in the form of development tools created by other people.


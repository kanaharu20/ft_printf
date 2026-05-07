*This project has been created as part of the 42 curriculum by hkanamit*

# ft_printf

A re-implementation of the C standard library `printf` function.

## Description

The goal of this project is to understand how `printf` is assembled internally and to learn the concept of variable-length arguments (`va_list`).

## Instruction

```bash
make
```

Link `libftprintf.a` to your project and include `ft_printf.h`.

```c
#include "ft_printf.h"

ft_printf("Hello %s, you are %d years old.\n", name, age);
```

### Supported format specifiers

| Specifier | Description |
|-----------|-------------|
| `%c` | Character |
| `%s` | String |
| `%d` / `%i` | Signed decimal integer |
| `%u` | Unsigned decimal integer |
| `%x` | Unsigned hexadecimal (lowercase) |
| `%X` | Unsigned hexadecimal (uppercase) |
| `%p` | Pointer address |
| `%%` | Literal `%` |
## Chosen algorithm and data structure
I used variable-length arguments (`va_list`) ,which is sitable to implement printf argument system.Because it can have valuable number of arguments.
And I chose if and else conditions in oder to implement a variety of Specifier.
## Resources

- [Variable-length arguments (Qiita)](https://qiita.com/keitean/items/fd2be6710efe681cc516)
- [Variable-length arguments (Qiita)](https://qiita.com/subaruf/items/657c67a1809515589a7c)
- [Base number converter](https://hogehoge.tk/tool/number.html)

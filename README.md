*This project has been created as part of the 42 curriculum by [ael-hair].*

# [Libft]

## Description

**Goal:** The primary objective of this project is to build a foundational C library from scratch by recoding standard C library functions along with additional utility functions that will be used throughout the rest of the 42 curriculum.

**Overview:** In the 42 curriculum, students are prohibited from using most standard C library functions in their projects. To overcome this, this project requires understanding how these core functions work under the hood—managing memory, manipulating strings, handling characters, and structuring linked lists—and implementing them cleanly according to the 42 Norm.

---

## Library Overview

The library (`libft.a`) is organized into three main categories of functions:

### 1. Libc Functions
Re-implementations of standard C functions from `<ctype.h>`, `<string.h>`, `<strings.h>`, and `<stdlib.h>`, prefixed with `ft_`. They maintain the exact prototypes and behaviors of their standard counterparts:
* **Character Checks & Conversions:** `ft_isalpha`, `ft_isdigit`, `ft_isalnum`, `ft_isascii`, `ft_isprint`, `ft_toupper`, `ft_tolower`
* **String Manipulation:** `ft_strlen`, `ft_strchr`, `ft_strrchr`, `ft_strncmp`, `ft_strlcpy`, `ft_strlcat`, `ft_strnstr`, `ft_strdup`
* **Memory Management:** `ft_memset`, `ft_bzero`, `ft_memcpy`, `ft_memmove`, `ft_memchr`, `ft_memcmp`, `ft_calloc`
* **Conversion:** `ft_atoi`

### 2. Additional Utility Functions
Custom functions that are either not present in the standard C library or exist in different forms, designed to simplify future projects:
* **String Creation & Manipulation:** `ft_substr`, `ft_strjoin`, `ft_strtrim`, `ft_split`, `ft_itoa`, `ft_strmapi`, `ft_striteri`
* **File Descriptor Output:** `ft_putchar_fd`, `ft_putstr_fd`, `ft_putendl_fd`, `ft_putnbr_fd`

### 3. Linked List Manipulation (Bonus)
Functions designed to create, traverse, and manipulate singly linked lists using the `t_list` structure:
* `ft_lstnew`, `ft_lstadd_front`, `ft_lstsize`, `ft_lstlast`, `ft_lstadd_back`, `ft_lstdelone`, `ft_lstclear`, `ft_lstiter`, `ft_lstmap`

---

## Instructions

### Prerequisites
* A C compiler (`cc`, `gcc`, or `clang`)
* `make` utility

### Compilation
1. Clone the repository to your local machine:
   ```bash
   git clone <repository_url>
   cd <repository_directory>
   ```
2. Compile the mandatory library (`libft.a`):
   ```bash
   make
   ```
3. *(Optional)* Compile including the bonus linked-list functions:
   ```bash
   make bonus
   ```

### Makefile Rules
* `make` or `make all`: Compiles the mandatory source files and generates `libft.a`.
* `make bonus`: Compiles both mandatory and bonus source files into `libft.a`.
* `make clean`: Removes all compiled object files (`.o`).
* `make fclean`: Removes object files and the compiled library (`libft.a`).
* `make re`: Performs a `fclean` followed by `all`.

### Usage in Your Code
To use the library in another C project, include the header file in your source code and link `libft.a` during compilation:

```c
#include "libft.h"

int main(void)
{
    ft_putendl_fd("Hello, 42!", 1);
    return (0);
}
```

Compile your program with:
```bash
cc -Wall -Wextra -Werror main.c -L. -lft -o my_program
```

---

## Resources

### Classic References
* **Linux Man Pages:** Official documentation for standard C functions (`man 3 strlen`, `man 3 memcpy`, etc.).
* **The C Programming Language (K&R):** Brian W. Kernighan and Dennis M. Ritchie — foundational reading for pointers, memory allocation, and C syntax.
* **42 Docs / Harm-Smits:** [42 Docs - Libft Guide](https://harm-smits.github.io/42docs/projects/libft) for edge-case explanations and structural overviews.
* **OpenBSD Manual Pages:** Specifically referenced for BSD-specific functions like `strlcpy` and `strlcat`.

### AI Usage Disclosure
In accordance with the 42 curriculum guidelines, AI tools were used strictly as a learning aid and not for generating final code:
* **Conceptual Understanding:** Used to clarify edge cases in standard C functions (e.g., overlapping memory behavior in `memmove` vs. `memcpy`, and integer overflow behavior in `atoi`).
* **Testing & Edge Cases:** Used to brainstorm tricky test inputs (such as `NULL` pointers, empty strings, and `INT_MIN`/`INT_MAX` boundaries) to verify the robustness of the functions.
* **Documentation:** Assisted in structuring and formatting this `README.md` file.
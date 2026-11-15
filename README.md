*This project has been created as part of the 42 curriculum by ael-hair.*

# Libft

A static C library that re-implements part of the standard C library (libc), adds extra string and output utilities, and provides a small set of singly linked list functions.

## Description

Libft is the first project of the 42 curriculum. At 42, most standard library functions are forbidden in later projects, so the goal here is to build your own toolbox: recode the functions from `<ctype.h>`, `<string.h>` and `<stdlib.h>`, then add utilities that those libraries do not provide. The result is `libft.a`, reused in every following project.

Writing these functions from scratch teaches:

* How memory really works: buffers, bounds, pointer arithmetic, and the difference between stack and heap
* Dynamic allocation with `malloc` and `free`, including cleanup when an allocation fails halfway
* Edge cases and undefined behavior: `NULL` pointers, empty strings, `n == 0`, overlapping buffers, integer limits
* How to structure a project: a header, a Makefile, a static library, and the 42 Norm

## Library overview

The library contains 43 functions in three parts. Prototypes are in `libft.h`.

### 1. Libc re-implementations

They keep the prototypes of their standard counterparts.

| Function | Description |
|---|---|
| `ft_isalpha` | Letter (`A-Z`, `a-z`) |
| `ft_isdigit` | Digit (`0-9`) |
| `ft_isalnum` | Letter or digit |
| `ft_isascii` | Value in the ASCII range (0 to 127) |
| `ft_isprint` | Printable character, space included |
| `ft_toupper` / `ft_tolower` | Case conversion of letters, other characters unchanged |
| `ft_strlen` | Length of a string, without the terminating `'\0'` |
| `ft_memset` / `ft_bzero` | Fill `n` bytes with a value / with zeros |
| `ft_memcpy` | Copy `n` bytes (areas must not overlap) |
| `ft_memmove` | Copy `n` bytes, safe when areas overlap |
| `ft_memchr` / `ft_memcmp` | Search for a byte / compare memory, as `unsigned char` |
| `ft_strlcpy` / `ft_strlcat` | Size-bounded copy and concatenation, always NUL-terminated, return the length they tried to create |
| `ft_strchr` / `ft_strrchr` | First / last occurrence of a character (the terminator can be found) |
| `ft_strncmp` | Compare at most `n` characters, as `unsigned char` |
| `ft_strnstr` | Find a substring within the first `len` characters |
| `ft_atoi` | String to `int` (whitespace, one optional sign, digits) |
| `ft_calloc` | Allocate and zero `nmemb * size` bytes |
| `ft_strdup` | Heap copy of a string |

### 2. Additional functions

| Function | Description |
|---|---|
| `ft_substr` | New string extracted from `s`, from `start`, at most `len` characters |
| `ft_strjoin` | New string: `s1` followed by `s2` |
| `ft_strtrim` | Copy of `s1` without the characters of `set` at both ends |
| `ft_split` | Array of strings split on a delimiter, ended by a `NULL` pointer |
| `ft_itoa` | `int` to string, negatives and `INT_MIN` included |
| `ft_strmapi` | New string built by applying `f(index, char)` to each character |
| `ft_striteri` | Apply `f(index, &char)` to each character in place |
| `ft_putchar_fd` / `ft_putstr_fd` / `ft_putendl_fd` / `ft_putnbr_fd` | Write a char, string, string and newline, or integer to a file descriptor |

### 3. Linked lists

All of them work on this node type:

```c
typedef struct s_list
{
	void			*content;
	struct s_list	*next;
}	t_list;
```

| Function | Description |
|---|---|
| `ft_lstnew` | Allocate a node, `next` set to `NULL` |
| `ft_lstadd_front` / `ft_lstadd_back` | Insert a node at the start / end |
| `ft_lstsize` | Number of nodes |
| `ft_lstlast` | Last node |
| `ft_lstdelone` | Free the content with `del`, then the node |
| `ft_lstclear` | Delete every node and set the list pointer to `NULL` |
| `ft_lstiter` | Apply `f` to the content of every node |
| `ft_lstmap` | New list built with `f`, cleaned up with `del` if an allocation fails |

## Technical choices

* **Static library:** `libft.a` is built with `ar rcs` from the object files. The Makefile only rebuilds what changed.
* **Bytes, not chars:** the `mem*` functions and the comparisons cast to `unsigned char`, so values above 127 behave correctly.
* **`ft_memmove`:** copies forward when `dst < src`, backward otherwise, so overlapping buffers are safe.
* **`ft_calloc`:** a zero `nmemb` or `size` returns a freeable `malloc(1)` pointer. Otherwise `nmemb * size` is checked for overflow (`nmemb > SIZE_MAX / size`) before allocating.
* **`ft_atoi`:** accumulates in a `long` and checks `res > (LONG_MAX - digit) / 10` before multiplying, so the arithmetic never overflows. Out-of-range input is undefined in the C standard, so the returned value follows glibc's behavior.
* **Allocation failures:** functions that allocate several blocks (`ft_split`, `ft_lstmap`) free everything already allocated before returning `NULL`.
* **`NULL` arguments:** where the original libc function has undefined behavior on `NULL` (for example `strlen`), no extra guard was added.

## Instructions

### Requirements

* A C compiler (`cc`, `gcc` or `clang`)
* `make`
* Linux

### Build

```bash
git clone <repository_url>
cd <repository_directory>
make            # builds libft.a (mandatory part)
```

### Makefile rules

| Rule | Effect |
|---|---|
| `make` / `make all` | Compile the mandatory sources into `libft.a` |
| `make clean` | Remove the object files |
| `make fclean` | Remove the object files and `libft.a` |
| `make re` | `fclean`, then `all` |

Everything is compiled with `-Wall -Wextra -Werror`.

### Usage

Include the header and link the archive:

```c
#include "libft.h"
```

```bash
cc -Wall -Wextra -Werror main.c libft.a -o my_program
```

## Resources

### References

* Linux manual pages: `man 3 strlen`, `man 3 memmove`, `man 3 calloc`, and so on
* OpenBSD manual pages for `strlcpy` and `strlcat`
* The 42 Norm and `norminette`, plus peer evaluations and discussions with other students
* Reddit/StackOverflow

### AI usage

AI was used as a study and review aid during this project:

* **Concepts:** explanations of memory layout (stack and heap), file descriptors, linked lists, and the difference between undefined, implementation-defined and defined behavior.
* **Edge cases and testing:** brainstorming test inputs (`NULL`, empty strings, `n == 0`, overlapping buffers, `INT_MIN`, `INT_MAX`, overflow) and quizzes to prepare the defense.
* **Code review:** discussion of my own implementations, for example the overflow check in `ft_atoi`, the zero-size and overflow handling in `ft_calloc`, and the `+ 1` for the terminator in `ft_strdup`.
* **Documentation:** structuring and proofreading this `README.md`.
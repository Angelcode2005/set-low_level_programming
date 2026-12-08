# 0x09. C - Static Libraries

## Description

This project is about understanding static libraries in C, how to create them, and how to use them.

A static library is a collection of object files (.o) stored in an archive file (.a). It allows us to reuse functions in different C programs.

## Files

| File | Description |
|---|---|
| main.h | Contains all function prototypes |
| functions.c | Contains the implementations of the functions |
| libmy.a | Static library containing all functions |

## Functions

The library contains the following functions:

- _putchar
- _islower
- _isalpha
- _abs
- _isupper
- _isdigit
- _strlen
- _puts
- _strcpy
- _atoi
- _strcat
- _strncat
- _strncpy
- _strcmp
- _memset
- _memcpy
- _strchr
- _strspn
- _strpbrk
- _strstr

## Creating the Static Library

Compile the source file into an object file:

```bash
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -c functions.c
```

Create the static library:

```bash
ar rcs libmy.a functions.o
```

## Listing Library Contents

To list the object files:

```bash
ar -t libmy.a
```

To list the symbols:

```bash
nm libmy.a
```

## Using the Static Library

Compile a C program using the static library:

```bash
gcc -std=gnu89 main.c -L. -lmy -o quote
```

Run the program:

```bash
./quote
```

## Technologies

- C programming language
- GCC compiler
- Linux
- ar (Archive utility)
- nm (Symbol listing utility)
- ranlib (Archive indexing utility)

## Author

Student - Low Level Programming

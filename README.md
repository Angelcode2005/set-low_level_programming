# 0x09. C - Static Libraries

## Description
This project is about creating and using static libraries in C.

A static library is an archive containing object files (.o).
It allows functions to be reused in different programs.

## Files
- main.h: Contains all function prototypes.
- libmy.a: Static library containing the functions.
- C files: Implementations of the library functions.

## Functions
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

## Creating the library

Compile the source files:
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -c *.c

Create the static library:
ar rcs libmy.a *.o

List the archive contents:
ar -t libmy.a

List the symbols:
nm libmy.a

## Author
Low Level Programming Student

#!/bin/bash

# Remove old object files and old library
rm -f ./*.o liball.a

# Check that C files exist
if ! compgen -G "*.c" > /dev/null; then
    echo "Error: No .c files found in the current directory."
    exit 1
fi

# Compile all C files
gcc -Wall -Werror -Wextra -pedantic -std=gnu89 -c ./*.c

# Create the static library
ar rcs liball.a ./*.o

# Index the library
ranlib liball.a

#!/bin/bash

set -e  # Exit immediately if a command exits with a non-zero status

# Clean and build the project
make clean
make

# Run the UDF generator
./udf ex1.udf

# Assemble the generated assembly file
yasm -gdwarf2 -felf32 ex1.asm

# Link the object file with the RTS library
ld -m elf_i386 -o ex1 ex1.o -L"$HOME/compiladores/root/usr/lib" -lrts

# Execute the resulting binary
./ex1

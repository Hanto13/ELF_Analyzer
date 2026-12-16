#include <stdio.h>
#include <stdbool.h>

#ifndef FUNC_H
#define FUNC_H

bool magic_number(char *buffer, char elf_magic[]);
long get_the_file_size(FILE *file);

#endif
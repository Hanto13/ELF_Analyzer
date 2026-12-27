#include <stdio.h>
#include <stdbool.h>

#ifndef FUNC_H
#define FUNC_H

long get_the_file_size(FILE *file);
bool magic_number(char *buffer);

#endif
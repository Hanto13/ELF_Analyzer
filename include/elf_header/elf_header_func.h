#include <stdio.h>
#include <stdbool.h>

#ifndef ELF_HEAD_FUNC_H
#define ELF_HEAD_FUNC_H

char *get_the_ident_bytes(char *buffer);
void get_the_elf_header(char *ident_bytes,char *buffer, Elf32_Ehdr header32, Elf64_Ehdr header64);

#endif
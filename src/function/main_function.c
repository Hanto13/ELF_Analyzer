#include <stdio.h>
#include <stdbool.h>
#include <string.h>


long get_the_file_size(FILE *file) {

    //move the file pointer at the end, get the size in bytes with ftell() and move at the beginning
    fseek(file, 0, SEEK_END);
    long file_size = ftell(file);
    fseek(file, 0, SEEK_SET);

    return file_size;

}


bool magic_number(char *buffer) {

    char elf_magic[] = {0x7F, 0x45, 0x4C, 0x46};

    if (memcmp(buffer,elf_magic, 4) != 0)
    {
        return false;
    }

    return true;

   
}
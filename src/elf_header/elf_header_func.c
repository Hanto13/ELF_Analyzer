#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include <string.h>
#include <elf.h>



char *get_the_ident_bytes(char *buffer) {

    // get a pointer with char (EI_NIDENT = 16) to contain the interpreter bytes
    // and copy them from buffer
    char *ident_bytes = calloc(EI_NIDENT, sizeof(char));
    memcpy(ident_bytes, buffer, EI_NIDENT);

    // DEBUG: display all the interpreter bytes
    /*
    for (size_t i = 0; i < EI_NIDENT; i++)
    {
        printf("ident %zu >> %x\n",i,ident_bytes[i]);
    }
    */
    
    return ident_bytes;
}


// TO UPDATE 
void get_the_elf_header(char *ident_bytes,char *buffer, Elf32_Ehdr header32, Elf64_Ehdr header64) {

    if (ident_bytes[EI_CLASS] == 0x00)
    {
        perror("Error: the file architecture can't be identified");
        exit(EXIT_FAILURE);
    }
    else if (ident_bytes[EI_CLASS] == 0x01)
    {
        memcpy(&header32,buffer,sizeof(Elf32_Ehdr));
    }
    else if (ident_bytes[EI_CLASS] == 0x02)
    {
        memcpy(&header64,buffer,sizeof(Elf64_Ehdr));
    }
    
    
}

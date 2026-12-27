#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <elf.h>
#include "../include/function/main_function.h"
#include "../include/elf_header/elf_header_func.h"


int main(int argc, char *argv[]) {

    //check if a file is put in arg to analyze
    if(argc < 2 || argc > 2) {

        printf("Just one file is waited to analyze\n");
        exit(EXIT_FAILURE);
    }
    

    // OPEN THE FILE AND GET HIS SIZE

    //open the file in "read binary" mode
    FILE *file = fopen(argv[1], "rb");

    if(file == NULL) {
        perror("Error: the file is not opened successfully");
        exit(EXIT_FAILURE);

    }

    long file_size = get_the_file_size(file);
    
    
    // ALLOCATE THE BUFFER AND READ THE CONTENT OF FILE INTO HIM
    
    //the buffer size is alloc with the same size of the bytes file and read all the content from the file into the buffer
    char *buffer = calloc(file_size, sizeof(char));
    //printf("size >> %zu\n\n\n",sizeof(buffer));
    fread(buffer,file_size,1,file);

    //TO DEBUG: display all the buffer content (in hex)
    /*
    for(int i = 0; i < file_size; i++) {
        printf("%X ", buffer[i]);
    }
    */

    // GET THE MAGIC NUMBER
    
    if (!magic_number(buffer))
    {
        perror("Error: the file is not ELF format");
        exit(EXIT_FAILURE);
    }


    // GET THE INTERPRETER BYTES
    char *ident_bytes = get_the_ident_bytes(buffer);



    fclose(file);
    free(ident_bytes);
    free(buffer);

   
}

#include <stdio.h>
#include <stdlib.h>

#define FILE_PATH_SIZE 25

int main(int argc, char *argv[]) {

    printf("argc >> %d\n", argc);

    if(argc < 2 || argc > 2) {

        printf("Just one file is waited to analyze\n");
        exit(EXIT_SUCCESS);
    }
    
    char *filename = calloc(FILE_PATH_SIZE, sizeof(char));

    filename = argv[1];

    printf("filename >> %s\nargv[1] >> %s\n", filename, argv[1]);

   
}

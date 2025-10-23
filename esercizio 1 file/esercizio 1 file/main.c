#include <stdio.h>
#include <string.h>
#include <stdlib.h>


int main() {
    FILE *file;
    char stringa[64];
    
    if ((file = fopen("/Users/gabe/Desktop/Esercizi in C/esercizio 1 file/esercizio 1 file/test.txt", "w")) == NULL){
        exit(1);
    }

    do {
        scanf("%s", stringa);
        if (strcmp("end", stringa) != 0) {
            fprintf(file, "%s", stringa);
        }
    }
    while (strcmp("fine", stringa) != 0);
    
    fclose(file);
    
    return 0;
}

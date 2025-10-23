#include "fRchar.h"

//Funzione che legge da file una stringa che può contenere anche spazi
int fReadChar(char A[], char end, FILE *f, int MAXDIM) {

    int i = 0;
    char c;
    c = fgetc(f);

    while (c != end && c != '\n' && c != EOF && i <= MAXDIM - 1){
        A[i] = c;
        c = fgetc(f);
        i++;
    }
    
    A[i] = '\0';
    return c;
}

void readChar (char end, char string[], int DIM){
    char c;
    int i = 0;
    c = getchar();
    
    while (c != end && i <= DIM - 1){

        string[i] = c;
        c = getchar();
        i++;
    }
    string[i] = '\0';
}

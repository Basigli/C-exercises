#include "fRchar.h"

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

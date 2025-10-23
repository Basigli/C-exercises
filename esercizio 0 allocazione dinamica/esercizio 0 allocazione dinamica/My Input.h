#ifndef My_IO_h
#define My_IO_h

#include <stdio.h>

#define TYPE int        //cambiare qui per utilizzare elementi di diverso tipo

TYPE input_array(TYPE vet[], int dim);
void readChar(char end, char string[], int DIM);
void fReadChar(char A[], char end, FILE *f, int MAXDIM);

#endif

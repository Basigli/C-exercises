//Basigli Gabriele 0000977227 modulo2
#ifndef My_IO_h
#define My_IO_h

#include <stdio.h>

#define TYPEI char        //cambiare qui per utilizzare elementi di diverso tipo

TYPEI input_array(TYPEI vet[], int dim);
int readChar(char end, char string[], int DIM);
int fReadChar(char A[], char end, FILE *f, int MAXDIM);
void replaceObj(TYPEI A[], int dim, TYPEI to_replace, TYPEI sub);

#endif

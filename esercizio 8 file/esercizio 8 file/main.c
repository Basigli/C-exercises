#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fRchar.h"

#define MAXDIM 20


typedef struct data {
    int day;
    int month;
    int year;
} Data;


typedef struct persona {
    char cognome[21];
    char nome[21];
    Data nascita;
    char sesso;
} Persona;

void load(FILE * p, Persona elenco[]) {
    while ()
    
}



int main() {
    Persona elenco[MAXDIM];
    FILE *p;
    if ((p = fopen("/Users/gabe/Desktop/Esercizi in C/esercizio 8 file/esercizio 8 file/people.txt", "w")) == NULL) {
            exit(1);
    }
    fclose(p);
    return 0;
}

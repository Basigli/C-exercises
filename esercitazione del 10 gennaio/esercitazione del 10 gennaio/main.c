#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "My Input.h"
#include "My List.h"
#include "My Sorting.h"
#include "element.h"

#define ERROR -1


Evento leggiUno(FILE *f) {
    Evento e;
    int id;
    char Istaz[256];
    char Ostaz[256];
    if ((f = fopen("eventi.txt", "r")) == NULL) {
        e.ID = ERROR;
        return e;
    }
    fscanf(f, "%d", &id);
    e.ID = id;
    fReadChar(Istaz, '@', f, 256);
    strcpy(e.I_stazione, Istaz);
    fReadChar(Ostaz, '@', f, 256);
    strcpy(e.O_stazione, Ostaz);
    fclose(f);
    return e;
}

List leggiTutti(char fileName[]) {
    FILE *f;
    List l = emptylist();               //lista di tipo Evento
    Evento e;
    int id;
    char Istaz[256];
    char Ostaz[256];
    if ((f = fopen(fileName, "r")) == NULL) {
        return l;
    }

    while(feof(f)) {
        fscanf(f, "%d", &id);
        e.ID = id;
        fReadChar(Istaz, '@', f, 256);
        strcpy(e.I_stazione, Istaz);
        fReadChar(Ostaz, '@', f, 256);
        strcpy(e.O_stazione, Ostaz);
        l = cons(e, l);
    }
    return l;
}

Tariffa *leggiTariffe(char fileName[], int *dim) {          //Restituisce un array di tipo Tariffa
    FILE *f;
    int n = 0;
    char Istaz[256];
    char Ostaz[256];
    float prezzo;
    
    if ((f = fopen(fileName, "r")) == NULL) {
        printf("ERRORE : impossibile aprire il file");
        *dim = 0;
        return NULL;
    }
    while (feof(f)) {                       //conto il numero di tariffe
        fReadChar(Istaz, '@', f, 256);
        fReadChar(Ostaz, '@', f, 256);
        fscanf(f, "%f", &prezzo);
        n++;
    }
    rewind(f);
    Tariffa *tariffe = (Tariffa *)malloc(n*sizeof(Tariffa));
    *dim = n;
    while (feof(f)) {
        n = 0;
        fReadChar(Istaz, '@', f, 256);
        strcpy(tariffe[n].I_stazione, Istaz);
        fReadChar(Ostaz, '@', f, 256);
        strcpy(tariffe[n].O_stazione, Ostaz);
        fscanf(f, "%f", &prezzo);
        tariffe[n].costo = prezzo;
    }
    return tariffe;
}





int main() {
    FILE *f1;
    FILE *f2;
    
    return 0;
}


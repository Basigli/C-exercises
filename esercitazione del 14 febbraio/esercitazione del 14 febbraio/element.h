#ifndef element_h
#define element_h

#include <stdlib.h>
#include <stdio.h>

typedef struct articolo {
    char art_name[16];  //nome dell'articolo
    float costo;
} Articolo;

typedef struct acquisto {
    char az_name[16];    //nome della azienda
    Articolo articoli[32];
    int n_coppie;
} Acquisto;

typedef Articolo Element;


#endif

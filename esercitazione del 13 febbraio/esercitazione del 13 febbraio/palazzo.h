#ifndef palazzo_h
#define palazzo_h

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "element.h"
#include "My List.h"
#include "My Sorting.h"
#include "My Input.h"


Appartamento leggiUnAppartamento(FILE * fp);
List leggiTuttiAppartamenti(char fileName[]);
Appartamento *trovaAppartamento(List appartamenti, int pianoMin, float mqMin, int *dim);
Offerta leggiUnOfferta(FILE * fp);
int registraOfferta(int idAppartamento, char cliente[], float importo);

#endif

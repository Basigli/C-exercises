#ifndef crediti_h
#define crediti_h
#include "element.h"
#include "string.h"
#include "My List.h"
#include <stdio.h>
#include "My Sorting.h"

Acquisto leggiUno(FILE *fp);
Acquisto *leggiCrediti(char * fileName, int * dim);
void stampaCrediti(Acquisto crediti[], int dim);
List trovaArticoli (Acquisto crediti[], int dim, char nomeAzienda[]);
List ordinaArticoli(List a);
void ordina(Acquisto crediti[], int dim);
void totali(Acquisto crediti[], int dim);
#endif

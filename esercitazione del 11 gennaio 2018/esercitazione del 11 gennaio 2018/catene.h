//Basigli Gabriele 0000977227 Modulo 2 
#ifndef catene_h
#define catene_h

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "element.h"
#include "My Input.h"
#include "My Sorting.h"
#include "My List.h"

Catena leggiUno(FILE *fp);
Catena *leggiTutte(char fileName[], int * dim);
void stampa(Catena v[], int dim);
void ordina(Catena v[], int dim);
List conta(Catena v[], int dim);
int compatibili(Prodotto catena, int diametro, int larghezza);
List filtra(int diametro, int larghezza, List disponibili);

#endif

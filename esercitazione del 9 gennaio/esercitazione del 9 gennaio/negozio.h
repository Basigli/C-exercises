//
#ifndef negozio_h
#define negozio_h

#include <stdio.h>
#include "element.h"
#include "My Input.h"
#include "My List.h"
#include "My Sorting.h"

Set leggiUnSet(FILE *fp);
List leggiTuttiSet(char fileName[]);
Complex leggiUnComplex(FILE *fp);
Complex trovaComplex(char fileName[], int target);
int disp(List elenco, int target, char fileName[]);
#endif

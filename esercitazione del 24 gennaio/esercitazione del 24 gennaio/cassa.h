//Basigli Gabriele 0000977227 Modulo 1
#ifndef cassa_h
#define cassa_h
#define _USE_CRT_NO_WARNINGS
#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "element.h"
#include "My Input.h"


void iniz(Pasto *p);
Pasto *leggiPasti(char fileName[], int *dim);
void stampaPasti(Pasto elenco[], int dim);
#endif

//Gabriele Basigli 0000977227
#ifndef banca_h
#define banca_h

#include <stdio.h>
#include "element.h"
#include <string.h>
#include <stdlib.h>
#include "My Input.h"
#include "My Sorting.h"
#include "My List.h"

Loan leggiUnLoan(FILE * fp);
Loan * leggiLoanAttivi(char fileName[], int * dim);
void ordina(Loan elenco[], int dim);
List estrai(Loan elenco[], int dim, char cognome[], char nome[]);
void espo(Loan elenco[], int dim);
#endif

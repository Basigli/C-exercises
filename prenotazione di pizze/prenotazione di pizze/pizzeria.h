#ifndef pizzeria_h
#define pizzeria_h

#include <stdio.h>
#include "My List.h"
#include <string.h>

List leggiIngredienti(char nomeFile[]);
void scriviIngredienti(char nomeFile[], List ingredienti);
double trovaPrezzo(char nomeIngrediente[], List ingredienti);
List aggiornaPrezzo(List ingredienti, char nomeIngrediente[], double new_prezzo);
double calcolaPrezzo(Pizza p, List ingredienti);
#endif

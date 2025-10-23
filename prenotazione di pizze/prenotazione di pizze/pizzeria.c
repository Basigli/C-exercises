#include "pizzeria.h"


List leggiIngredienti(char nomeFile[]) {
    FILE *fp;
    Ingrediente i;
    List l = emptylist();
    if((fp = fopen(nomeFile, "r")) == NULL) {
        return NULL;
    }
    while (!feof(fp)) {
        fscanf(fp, "%s", i.nomeIngrediente);
        fscanf(fp, "%lf", &i.prezzo);
        l = cons(i, l);
    }
    fclose(fp);
    return l;
}

void scriviIngredienti(char nomeFile[], List ingredienti) {
    FILE *fp;
    if((fp = fopen(nomeFile, "wb")) == NULL) {
        return;
    }
    while (!empty(ingredienti)) {
        fprintf(fp, "%s", (head(ingredienti).nomeIngrediente));
        ingredienti = tail(ingredienti);
    }
    fclose(fp);
}

double trovaPrezzo(char nomeIngrediente[], List ingredienti) {
    double prezzo = 0;
    while (!empty(ingredienti)) {
        if (strcmp(head(ingredienti).nomeIngrediente, nomeIngrediente) == 0) {
            prezzo = head(ingredienti).prezzo;
        }
        else {
            ingredienti = tail(ingredienti);
        }
    }
    return prezzo;
}

List aggiornaPrezzo(List ingredienti, char nomeIngrediente[], double new_prezzo) {
    List temp = ingredienti;        //per non perdere il puntatore alla lista
    int trovato = 0;
    while (!empty(temp) && !trovato) {
        if (strcmp(head(temp).nomeIngrediente, nomeIngrediente) == 0) {
            trovato = 1;
            temp -> val.prezzo = new_prezzo;
        }
        else {
            temp = tail(temp);
        }
    }
    return ingredienti;
}

double calcolaPrezzo(Pizza p, List ingredienti) {
    double prezzoTot = 0;
    int i;
    for (i = 0; i <= p.nIngredienti; i++) {
        prezzoTot = prezzoTot + trovaPrezzo(p.ingredienti[i].nomeIngrediente, ingredienti);
    }
    return prezzoTot;
}

#include <stdio.h>
#include <stdlib.h>
#include "My List.h"
#include "My Input.h"


void load(FILE *f, List *voti) {
    int voto;
    while (fscanf(f, "%d", &voto) > 0) {
        *voti = cons(voto, *voti);
    }
}

void separate(List *voti, List *upper, List *lower, int select) {
    List temp = copy(*voti);
    while(!empty(temp)) {
        if (head(temp) < select) {
            *lower = cons(head(temp), *lower);
        }
        else {
            *upper = cons(head(temp), *upper);
        }
        temp = tail(temp);
    }
}


int main() {
    FILE *f;
    List voti = emptylist();
    List upper = emptylist();
    List lower = emptylist();
    int select = 0;
    
    if ((f = fopen("/Users/gabe/Desktop/Esercizi in C/esercizio 1 liste/esercizio 1 liste/risultati.txt", "r")) == NULL) {
        printf("Errore nel caricamento del file\n");
        exit(1);
    }
    load(f, &voti);
    fclose(f);
    showList(voti);
    printf("\nInserire un numero compreso tra 1 a 30 : ");
    scanf("%d", &select);
    separate(&voti, &upper, &lower, select);
    showList(lower);
    printf("\n\n");
    showList(upper);
    printf("\n\n");
    freelist(voti);
    freelist(upper);
    freelist(lower);
    return 0;
}

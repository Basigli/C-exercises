#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#define MAXDIM 10
typedef struct prezzo {
    char film[31];
    float costo;
} Prezzo;





int load(FILE *c, FILE *s, Prezzo y[]) {
    
    char film[31];
    char sala1[21];
    char sala2[21];
    int match = 0;
    int ora;       //Non mi serve sapere gli orari, quindi li metto tutti qui
    int N = 0;
    float prezzo;

    
    while (fscanf(c, "%s %s %d-%d-%d", film, sala1, &ora, &ora, &ora) == 5) {
        rewind(s);
        match = 0;
        while (fscanf(s, "%s %f", sala2, &prezzo)== 2 && match != 1) {
            if (strcmp(sala1, sala2) == 0) {
                strcpy(y[N].film, film);
                y[N].costo = prezzo;
                match = 1;
                N++;
            }
        }
    }
    return N;
}


int main() {
    FILE *c;
    FILE *s;
    int N;
    Prezzo y[MAXDIM];
    
    if ((c = fopen("/Users/gabe/Desktop/Esercizi in C/esercizio 3 file/esercizio 3 file/cineprogramma.txt", "r")) == NULL) {
            exit(1);
    }
    if ((s = fopen("/Users/gabe/Desktop/Esercizi in C/esercizio 3 file/esercizio 3 file/sale.txt", "r")) == NULL) {
            exit(1);
    }
    N = load(c, s, y);
    
    fclose(c);
    fclose(s);
    return 0;
}

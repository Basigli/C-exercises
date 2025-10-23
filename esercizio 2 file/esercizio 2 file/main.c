#include <stdio.h>
#include <stdlib.h>
#include <string.h>


typedef struct dati {
    int matricola;
    int cdl;
} Dati;

typedef struct indirizzi {
    int matricola;
    char nome[21];
    char cognome[31];
    char via[31];
    char city[31];
    int cap;
} Indirizzi;

typedef struct info {
    int matricola;
    int cdl;
    char nome[21];
    char cognome[31];
    char via[31];
    char city[31];
    int cap;
} Info;



int main() {
    FILE *dati;
    FILE *indirizzi;
    FILE *bologna;
    Info tabella[4];
    Dati D;
    Indirizzi I;
    Info INFO;
    int match = 0;
    int i = 0;
    int c = 0;
    int iscritti = 0;
    float media;
    
    if ((dati = fopen("/Users/gabe/Desktop/Esercizi in C/esercizio 2 file/esercizio 2 file/dati.txt", "r")) == NULL) {
            exit(1);
    }
    if ((indirizzi = fopen("/Users/gabe/Desktop/Esercizi in C/esercizio 2 file/esercizio 2 file/indirizzi.txt", "r")) == NULL) {
            exit(1);
    }
    while (fscanf(dati, "%d %d", &D.matricola, &D.cdl) == 2) {
        rewind(indirizzi);
        match = 0;
        while (fscanf(indirizzi, "%d %s %s %s %s %d", &I.matricola, I.nome, I.cognome, I.via, I.city, &I.cap) == 6 && match != 1) {
            if (D.matricola == I.matricola) {
                INFO.matricola = D.matricola;
                INFO.cdl = D.cdl;
                strcpy(INFO.nome, I.nome);
                strcpy(INFO.cognome, I.cognome);
                strcpy(INFO.via, I.via);
                strcpy(INFO.city, I.city);
                INFO.cap = I.cap;
                tabella[i] = INFO;
                match = 1;
                i++;
            }
        }
    }
    
    fclose(dati);
    fclose(indirizzi);

//Calcolo della media degli studenti che frequentano un determinato corso scelto dall'utente
//------------------------------------------------------------------------------------
    
    printf("Inserire il codice del corso : ");
    scanf("%d", &c);
    for (i = 0; i <= 3; i++) {
        if (tabella[i].cdl == c) {
            iscritti++;
        }
    }
    media = (iscritti/(float)4) * 100;
    printf("La media degli studenti che frequentano il corso è : %.1f%%\n", media);

//------------------------------------------------------------------------------------
    
//------------------------------------------------------------------------------------
    if ((bologna = fopen("/Users/gabe/Desktop/Esercizi in C/esercizio 2 file/esercizio 2 file/bologna.txt", "w")) == NULL) {
            exit(1);
    }
    for (i = 0; i <= 3; i++) {
        if (strcmp("bologna", tabella[i].city) == 0) {
            fprintf(bologna, "%s %s %d ", tabella[i].nome, tabella[i].cognome, tabella[i].matricola);
        }
    }
    fclose(bologna);
    
    return 0;
}

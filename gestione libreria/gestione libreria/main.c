#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "fRchar.h"

#define MAXDIM 100

typedef struct person {
    char name[21];
    char surname[21];
} Person;

typedef struct book {
    int id;
    char title[31];
    Person author;
} Book;

//funzione che carica gli elementi presenti nel file in un array
int load(FILE * f, Book data[]) {
    int i = 0;
    while (!feof(f)) {
        fscanf(f, "%d", &data[i].id);
        fReadChar(data[i].title, ';', f, 31);
        fReadChar(data[i].author.name, ';', f, 21);
        fReadChar(data[i].author.surname, ';', f, 21);
        i++;
    }
    return i - 1;
}
//funzione che permette di inserire un nuovo libro tra nel file
void insert(FILE *f, Book data[], int coda) {
    char Title[31], Name[21], Surname[21];          //chiedo i dati in input
    printf("id libro : ");                          //e li salvo sulla memoria
    scanf("%d", &data[coda].id);
    getchar();
    printf("Titolo (max 30 caratteri) : ");
    readChar('\n', Title, 31);
    strcpy(data[coda].title, Title);
    printf("Nome autore (max 20 caratteri): ");
    readChar('\n', Name, 21);
    strcpy(data[coda].author.name, Name);
    printf("Cognome autore (max 20 caratteri): ");
    readChar('\n', Surname, 21);
    strcpy(data[coda].author.surname, Surname);
                                                    //salvo i nuovi dati sul file
   
    fprintf(f, "%d ", data[coda].id);
    fprintf(f, "%s;", data[coda].title);
    fprintf(f, "%s;", data[coda].author.name);
    fprintf(f, "%s;", data[coda].author.surname);
   
}

//funzione che stampa a monitor la lista dei libri
void printData(Book data[], int dim) {
    int i;
    for (i = 0; i <= dim - 1; i++) {
        printf("------------------------------------------\n");
        printf("id : %d\n", data[i].id);
        printf("Titolo : %s\n", data[i].title);
        printf("Autore : %s %s\n", data[i].author.name, data[i].author.surname);
    }
}


//funzione che cerca se un determinato libro è presente in memoria
void bookFinder(Book data[], int id, int dim) {
    int i;
    int find = 0;
    
    for (i = 0; (i <= dim - 1) && (find == 0); i++) {
        if (data[i].id == id) {
            printf("Libro trovato\n");
            printf("------------------------------------------\n");
            printf("id : %d\n", data[i].id);
            printf("Titolo : %s\n", data[i].title);
            printf("Autore : %s %s\n", data[i].author.name, data[i].author.surname);
            find = 1;
        }
    }
    if (find == 0)  {
        printf("Nessun libro trovato\n");
    }
}


int main() {
    
    int choice = 0;
    FILE *f;
    Book data[MAXDIM];
    int index = 0;
    int id = 0;
    if ((f = fopen("/Users/gabe/Desktop/Esercizi in C/gestione libreria/gestione libreria/database.dat", "rb+")) == NULL) {
        printf("Errore nel caricamento del database\n");
        exit(1);
    }
    index = load(f, data);

    //interfaccia grafica
    
    printf("--------------------------------------------\n");
    printf("POSSIBILI AZIONI\n");
    printf("|1| - Visualizzare elenco dei libri presenti\n");
    printf("|2| - Inserire un nuovo libro\n");
    printf("|3| - Cercare un libro tra quelli presenti\n");
    printf("------------------------------------------\n");
    printf("DIGITARE UN NUMERO : ");
    scanf("%d", &choice);
    
    switch (choice) {
        case 1:
            if (index != 0) {
                printData(data, index);
            }
            else {
                printf("Nessun libro presente in libreria\n");
            }
            break;
        case 2:
            insert(f, data, index);
            break;
        case 3:
            printf("id libro da cercare : ");
            scanf("%d", &id);
            bookFinder(data, id, index);
            break;
        default:
            printf("Numero inserito non corretto\n");
            break;
    }
    fclose(f);
    return 0;
}

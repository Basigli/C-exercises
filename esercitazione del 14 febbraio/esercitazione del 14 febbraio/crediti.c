#include "crediti.h"
#include "My Input.h"


Acquisto leggiUno(FILE *fp) {
    Acquisto a;
    int i = 0;
    char read[16];
    if (feof(fp)) {
        strcpy(a.az_name, "@@@");
        return a;
    }
    fscanf(fp, "%s", read);
    strcpy(a.az_name, read);
    do {
        fscanf(fp, "%s", read);
        if (strcmp(read, "fine") != 0) {
            strcpy(a.articoli[i].art_name, read);
            fscanf(fp, "%f", &a.articoli[i].costo);
            i++;
        }
    } while (strcmp(read, "fine") != 0);
    a.n_coppie = i - 1;
    return a;
}

Acquisto *leggiCrediti(char fileName[], int * dim) {
    FILE *fp;
    Acquisto *crediti;
    Acquisto a;
    int n = 0;
    if((fp = fopen(fileName, "r")) == NULL) {
        *dim = 0;
        return NULL;
    }
    a = leggiUno(fp);
    while (strcmp(a.az_name, "@@@") != 0) {
        a = leggiUno(fp);
        n++;
    }
    rewind(fp);
    crediti = (Acquisto *)malloc(n*sizeof(Acquisto));
    n = 0;
    a = leggiUno(fp);
    while (strcmp(a.az_name, "@@@") != 0) {
        //crediti[n] = leggiUno(fp);
        crediti[n] = a;
        n++;
        a = leggiUno(fp);
    }
    *dim = n - 1;
    return crediti;
}

void stampaCrediti(Acquisto crediti[], int dim) {
    int j;
    if (dim > 0) {
        printf("----------------------------------\n");
        printf("AZIENDA : %s\n", crediti[0].az_name);
        for (j = 0; j <= (crediti[0].n_coppie); j++) {
            printf("ARTICOLO : %s\n", crediti[0].articoli[j].art_name);
            printf("COSTO : %f\n", crediti[0].articoli[j].costo);
        }
        stampaCrediti(crediti + 1, dim - 1);    //Aritmetica dei puntatori, incremento del puntatore all'array di tipo crediti
    }
}

List trovaArticoli (Acquisto crediti[], int dim, char nomeAzienda[]) {
    int i, j;
    List l = emptylist();
    Articolo a;
    
    for (i = 0; i <= dim; i++) {
        if (strcmp(crediti[i].az_name, nomeAzienda) == 0) {
            for (j = 0; j <= (crediti[i].n_coppie); j++) {
                strcpy(a.art_name, crediti[i].articoli[j].art_name);
                a.costo = crediti[i].articoli[j].costo;
                l = cons(a, l);
            }
        }
    }
    return l;
}

List ordinaArticoli(List a) {
    List out = emptylist();
    while (!empty(a)) {
        out = insord_p(head(a), out);
        a = tail(a);
    }
    out = reverse(out);
    return out;
}
 
void ordina(Acquisto crediti[], int dim) {
    Acquisto *AOUT;
    AOUT = (Acquisto *)malloc(dim*sizeof(Acquisto));
    merge_sort(crediti, dim, AOUT);
}

void totali(Acquisto crediti[], int dim) {
    int i, j;
    float tot_sum = 0;
    for (i = 0; i <= dim - 1; i++) {
        printf("-------------------------------------------\n");
        printf("AZIENDA : %s\n", crediti[i].az_name);
        for (j = 0; j <= crediti[i].n_coppie; j++) {
            tot_sum = tot_sum + crediti[i].articoli[j].costo;
        }
        printf("TOTALE : %f\n", tot_sum);
    }
}

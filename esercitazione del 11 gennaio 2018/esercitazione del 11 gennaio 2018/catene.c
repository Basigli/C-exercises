//Basigli Gabriele 0000977227 Modulo 2 
#include "catene.h"

Catena leggiUno(FILE *fp) {
    Catena c;
    if (feof(fp)) {
        c.diametro = 0;
        c.larghezza = 0;
        c.prezzo = 0;
        strcpy(c.azienda, " ");
        return c;
    }
    else {
        fscanf(fp, "%d", &c.diametro);
        fscanf(fp, "%d", &c.larghezza);
        fscanf(fp, "%f", &c.prezzo);
        fReadChar(c.azienda, '\n', fp, 256);
        return c;
    }
}

Catena *leggiTutte(char fileName[], int * dim) {
    FILE *fp;
    int n = 0, i = 0;
    Catena temp, *catene;
    
    if((fp = fopen(fileName, "r")) == NULL) {
        printf("Errore nella lettura del file!\n");
        *dim = 0;
        return NULL;
    }
    temp = leggiUno(fp);
    while (temp.diametro != 0) {
        n++;
        temp = leggiUno(fp);
    }
    rewind(fp);
    catene = (Catena *)malloc(n*sizeof(Catena));

    temp = leggiUno(fp);
    while (temp.diametro != 0 && i < n) {
        catene[i] = temp;
        i++;
        temp = leggiUno(fp);
    }
    *dim = n - 1;
    fclose(fp);
    return catene;
}

void stampa(Catena v[], int dim) {
    int i;
    for (i = 0; i < dim; i++) {
        printf("------------------------\n");
        printf("Diametro : %d\n", v[i].diametro);
        printf("Larghezza : %d\n", v[i].larghezza);
        printf("Prezzo : %f\n", v[i].prezzo);
        printf("Azienda : %s\n", v[i].azienda);
    }
}

void ordina(Catena v[], int dim) {
    naive_sort(v, dim - 1);
}


List conta(Catena v[], int dim) {
    ordina(v, dim);
    List l = emptylist();
    Prodotto p;
    int i;
    int count = 0;
    for (i = 0; i < dim; i++) {
        if (i > 0) {
            if ((v[i-1].diametro == v[i].diametro) && (v[i-1].larghezza == v[i].larghezza) && (v[i-1].prezzo == v[i].prezzo) && (strcmp(v[i-1].azienda, v[i].azienda) == 0)) {
                count++;
            }
            else {
                if (count == 0) {
                    count = 1;
                }
                p.c = v[i-1];
                p.n = count;
                l = cons(p, l);
                count = 0;
            }
        }
    }
    return l;
}

List filtra(int diametro, int larghezza, List disponibili) {
    List temp = disponibili;
    List out = emptylist();
    while (!empty(temp)) {
        if (compatibili(head(temp), diametro, larghezza) == 1) {
            out = cons(head(temp), out);
        }
        temp = tail(temp);
    }
    return out;
}


//Restituisce un valore iterpretabile come vero se una catena è compatibile con la richiesta di un cliente
int compatibili(Prodotto catena, int diametro, int larghezza) {
    int out = 0;
    float DELTA = 0;
    float PERC = 0;
    if (catena.c.diametro == diametro) {
        out = 1;
    }
    if (catena.c.diametro > diametro) {
        DELTA = catena.c.diametro - diametro;
        PERC = diametro/10;
        if (DELTA <= PERC){
            out = 1;
        }
    }
    if (out == 1) {
        if (catena.c.larghezza == larghezza) {
            out = 1;
        }
        if (catena.c.larghezza > larghezza) {
            DELTA = catena.c.larghezza - larghezza;
            PERC = larghezza/10;
            if (DELTA <= PERC){
                out = 1;
            }
        }
    }
    return out;
}



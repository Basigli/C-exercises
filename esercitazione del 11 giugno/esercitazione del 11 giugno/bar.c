#include "bar.h"


List leggiPaste(char fileName[]) {
    List l = emptylist();
    FILE *fp;
    Pasta p;
    if((fp = fopen(fileName, "r")) == NULL) {
        return l;
    }
    while (!feof(fp)) {
        fscanf(fp, "%f", &p.costo);
        fReadChar(p.tipo_pasta, ';', fp, 256);
        fscanf(fp, "%d", &p.calorie);
        l = cons(p, l);
    }
    fclose(fp);
    return l;
}

Ordine *leggiOrdini(char fileName[], int *dim) {
    FILE *fp;
    Ordine *o;
    Ordine temp;
    int n = 0;
    if((fp = fopen(fileName, "r")) == NULL) {
        *dim = 0;
        return NULL;
    }
    while (fscanf(fp, "%s %d", temp.ingrediente, &temp.numero_paste) == 2) {
        n++;
    }
    rewind(fp);
    o = (Ordine *)malloc(n*sizeof(Ordine));
    n = 0;
    while (fscanf(fp, "%s %d", o[n].ingrediente, &o[n].numero_paste) == 2) {
        n++;
    }
    *dim = n - 1;
    fclose(fp);
    return o;
}

void ordina(Ordine o[], int dim) {
    insert_sort(o, dim);
}

Boolean soddisfacibile(List paste, Ordine unOrdine) {
    List temp = paste;
    int trovato = 0;
    Boolean out = false;
    while (!empty(temp) && !trovato) {
        if (strstr(head(temp).tipo_pasta, unOrdine.ingrediente) != NULL) {
            trovato = 1;
            out = true;
        }
        else {
            temp = tail(temp);
        }
    }
    return out;
}



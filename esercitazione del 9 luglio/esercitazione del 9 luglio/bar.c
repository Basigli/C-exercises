#include "bar.h"

Ingrediente * leggiIng(char fileName[], int *dim) {
    FILE *fp;
    Ingrediente *ingredienti;
    int n = 0;
    char in_nome_ingr[64];
    int in_quant;
    float in_costo;
    
    if((fp = fopen(fileName, "r")) == NULL) {
        *dim = 0;
        return NULL;
    }
    
    while (fscanf(fp, "%s %d %f", in_nome_ingr, &in_quant, &in_costo) == 3) {
        n++;
    }
    rewind(fp);
    ingredienti = (Ingrediente *)malloc(n*sizeof(Ingrediente));
    n = 0;
    while (fscanf(fp, "%s %d %f", in_nome_ingr, &in_quant, &in_costo) == 3) {
        strcpy(ingredienti[n].nome_ingr, in_nome_ingr);
        ingredienti[n].quant = in_quant;
        ingredienti[n].costo = in_costo;
        n++;
    }
    *dim = n -1;
    fclose(fp);
    return ingredienti;
}

void stampa(Ingrediente ingredienti[], int dim) {
    if (dim > 0) {
        printf("-------------------------------\n");
        printf("Nome ingrediente : %s\n", ingredienti[0].nome_ingr);
        printf("Quantità in in grammi : %d\n", ingredienti[0].quant);
        printf("Costo in euro al kg : %.2f\n", ingredienti[0].costo);
        stampa(ingredienti + 1, dim - 1);
    }
    
}

Ingrediente trova(Ingrediente ingredienti[], int dim, char nome[]) {
    int i;
    int trovato = 0;
    Ingrediente OUT;
    strcpy(OUT.nome_ingr, "NULL");
    for (i = 0; i <= dim || trovato; i++) {
        if (strcmp(ingredienti[i].nome_ingr, nome) == 0) {          //errore di BAD_ACCESS
            trovato = 1;
            strcpy(OUT.nome_ingr, ingredienti[i].nome_ingr);
            OUT.quant = ingredienti[i].quant;
            OUT.costo = ingredienti[i].costo;
        }
    }
    return OUT;
}

void ordina(Ingrediente ingredienti[], int dim) {
    insert_sort(ingredienti, dim);
}


List leggiPanini(char fileName[], Ingrediente ingredienti[], int dim) {
    FILE *fp;
    List l = emptylist();
    char temp[64];
    Panino p;
    int i = 0;
    
    if((fp = fopen(fileName, "r")) == NULL) {
        return l;
    }
    while (!feof(fp)) {
        fscanf(fp, "%s", p.nome_cli);
        fscanf(fp, "%s", temp);
        if (strcmp(temp, "fine") != 0) {
            strcpy(p.ingredienti[i].nome_ingr, temp);
            i++;
            p.ingredienti[i] = trova(ingredienti, dim, temp);
            fscanf(fp, "%s", temp);
        }
        l = cons(p, l);
    }
    return l;
}

List eliminaDup(List panini) {
    List t = panini;
    while(!empty(t)) {
        delete_el(head(t), t);
        t = tail(t);
    }
    return panini;
}



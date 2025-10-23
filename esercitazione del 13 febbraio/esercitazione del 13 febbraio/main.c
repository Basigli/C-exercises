//Basigli Gabriele 0000
#include <stdio.h>
#include "palazzo.h"
int main() {
    Appartamento *appartamenti;
    int dim = 0;
    List palazzo = emptylist();
    int ID;
    char cliente[2048];
    float importo;
    int pianomin;
    float metriqmin;
    int i, j;

    
    palazzo = leggiTuttiAppartamenti("palazzo.txt");
    
    printf("RICERCA APPARTAMENTI\n");
    printf("Inserire piano minimo : ");
    scanf("%d", &pianomin);
    printf("Inserire superficie minima : ");
    scanf("%f", &metriqmin);
    appartamenti = trovaAppartamento(palazzo, pianomin, metriqmin, &dim);
    for (i = 0; i <= dim; i++) {
        printf("ID : %d\n", appartamenti[i].ID);
        printf("Natura : %c\n", appartamenti[i].natura);
        printf("Superficie : %.2f mq\n", appartamenti[i].superficie);
        printf("Piano : %d\n", appartamenti[i].piano);
        printf("Numero di vani : %d\n", appartamenti[i].n_vani);
        for (j = 0; j <= appartamenti[i].n_vani - 1; j++) {
            printf("Superficie vano %d : %.2f mq\n", j + 1, appartamenti[i].sup_calp_vano[j]);
        }
    }
    printf("\n");
    printf("\n");

    printf("Per fare un offerta, inserire id : ");
    scanf("%d", &ID);
    printf("Inserire in proprio nome : ");
    getchar();
    readChar('\n', cliente, 2048);
    printf("\n");
    printf("Inserire valore offerta in euro : ");
    scanf("%f", &importo);

    registraOfferta(ID, cliente, importo);
    
    
    return 0;
}

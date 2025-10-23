#include <stdio.h>
#define N 10

typedef struct corso {
    char denominazione[21];
    char cognome[16];
    int iscritti;
} corsi;


int main() {
    int n_corsi;
    corsi arrayc[N];
    int media = 0, tot = 0;
    printf("Inserire il numero di corsi : ");
    scanf("%d", &n_corsi);
    for (int i = 1; i <= n_corsi; i++) {
        printf("Inserire il nome del corso %d : ", i);
        scanf("%s", arrayc[i].denominazione);
        printf("Inserire il cognome del docente del corso %d : ", i);
        scanf("%s", arrayc[i].cognome);
        printf("Inserire il numero di iscritti al corso %d : ", i);
        scanf("%d", &arrayc[i].iscritti);
        tot = tot + arrayc[i].iscritti;
    }
    
    media = tot = n_corsi;
    
    for (int i = 1; i <= n_corsi; i++) {
        if (arrayc[i].iscritti > media) {
            printf("Sopra la media %s %s\n", arrayc[i].denominazione, arrayc[i].cognome);
        }
    }
    return 0;
}

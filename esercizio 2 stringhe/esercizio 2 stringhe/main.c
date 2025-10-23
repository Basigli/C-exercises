#include <stdio.h>
#define L 10
#define ERRORE -1
#define SUCCESS 1

int comp(char nome[], char cognome[], char dest[]) {
    int n = 0;
    while ((*nome != '\0')&&(n < L)) {
        *dest = *nome;
        dest++;
        nome++;
        n++;
    }
    while ((*cognome != '\0')&&(n < L)) {
        *dest = *cognome;
        dest++;
        cognome++;
        n++;
    }
    *cognome = '\0';
    return n;
    
}




int main() {
    char nome[] = "Gabriele ";
    char cognome[] = "Basigli";
    char dest[L];
    int cod;
    
    cod = comp(nome, cognome, dest);
    
    
    
    
    return 0;
}

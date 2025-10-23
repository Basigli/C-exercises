#include <stdio.h>

int main() {
    int input = 0;
    char C;
    int sequenza = 0, old_val = 0;
    int maxsequenza = 0;
    do {
        C = getchar();
        getchar();
        input = C - '0'; //converto il carattere in numero
    }
    while (input != 0);
    printf("la somma è : %d \n", maxsequenza);
    return 0;
}

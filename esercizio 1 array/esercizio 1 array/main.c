#include <stdio.h>
#define dim 10

int main() {
    
    int s[dim];
    int i = 0, j;
    int input;
    
    do {
        printf("Inserisci un numero : ");
        scanf("%d", &input);
        s[i] = input;
        i++;
    }
    while ((input != 0) && (i < dim));
    
    for (j = 0; j < i-1; j++){
        if (s[j] == s[j + 1]) {
            printf("%d ", s[j]);
        }
    }
    printf("\n");
    return 0;
}

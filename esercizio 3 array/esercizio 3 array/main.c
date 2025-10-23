#include <stdio.h>
#define dim 10

int main() {
    
    int s[dim];
    int inv_s[dim];
    int i = 0, j;
    int input;
    
    do {
        printf("Inserisci un numero : ");
        scanf("%d", &input);
        s[i] = input;
        i++;
    }
    while ((input != 0) && (i < dim));
    
    for (j = 0; j < i; j++) {
        inv_s[j] = s[(i-1) - j];
        printf("%d ", inv_s[j]);
    }
    
    return 0;
}

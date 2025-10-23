#include <stdio.h>

#define DIM 10

int input_array(int vet[], int dim) {
    
    int size = 0, num;
    
    
    do {
        printf("Inserisci un numero : ");
        scanf("%d", &num);
        if (num != 0 && size < dim) {
            vet[size] = num;
            size++;
        }
    }
    while (num != 0 && size < num);
    return size;
}






int main() {
    int size1 = 0;
    int size2 = 0;
    int v1[DIM], v2[DIM];
    
    size1 = input_array(v1, DIM);
    
    size2 = input_array(v2, DIM);
    
    
    
    return 0;
}

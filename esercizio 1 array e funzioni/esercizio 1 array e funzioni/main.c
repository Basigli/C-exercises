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



int search(int values[], int dim, int k) {
    int i;
    
    
}
        
    
    

int main() {
    int num, size, i ,k;
    int values[DIM];
    
    size = input_array(values, DIM);
    printf("Insetisci il valore da cercare : ");
    scanf("&d", &k);
    search(values, size, k);
    
    return 0;
}

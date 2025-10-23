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


int v1andv2(int v1[DIM], int v2[DIM], int size_v1, int size_v2) {
    int i;
    int j;
    int v1intv2[DIM * 2];
    for (i = 0; i <= size_v1; i++) {
        for (j = 0; j <= size_v2; j++) {
            if (v1[i] == v2[j]){
                v1intv2[i] = v1[i];
            }
        }
        
    }
}





int main() {
    int v1[DIM];
    int v2[DIM];
    int v1intv2;
    int size_v1, size_v2;
    
    size_v1 = input_array(v1, DIM);
    size_v2 = input_array(v2, DIM);
    
    
    return 0;
}

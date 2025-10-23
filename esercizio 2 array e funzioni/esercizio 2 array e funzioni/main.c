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



int search(int values[], int val, int *pos) {
    int i, trovato = 0;
    for (i = 0; (i <= DIM) && (trovato == 0); i++) {
        if (values[i] == val) {
            *pos = i;
            trovato = 1;
        }
        else {
            trovato = 0;
        }
    }
    return trovato;
}
        
    
    

int main() {
    int size, pos = 0, val;
    int values[DIM];  
    
    size = input_array(values, DIM);
    printf("Insetisci il valore da cercare : ");
    scanf("%d", &val);
    
    if (search(values, val, &pos) == 1){
        printf("L'elemento è presente nella posizione %d \n", pos);
    }
    if (search(values, val, &pos) == 0) {
        printf("L'elemento non è presente \n");
    }
    
    return 0;
}

#include <stdio.h>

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

void print(int list[], int length) {
    if (length > 0){
        print(list, length - 1);
        printf("%d ", list[length -1]);
    }
}



int main() {
    int list[10];
    int l;
    l = input_array(list, 10);
    print(list, 10);
    return 0;
}

#include <stdio.h>


int mioMax(int x, int y) {
    if (x < y){
        return y;
    }
    if (x >= y){
        return x;
    }
    return 0;
}

int max3(int x, int y, int z){
    int max2;
    max2 = mioMax(x,y);
    return mioMax(max2, z);
}




int main() {
    int x, y, z, max;
    printf("Inserire il numero x : ");
    scanf("%d", &x);
    printf("Inserire il numero y : ");
    scanf("%d", &y);
    printf("Inserire il numero z : ");
    scanf("%d", &z);
    max = max3(x, y, z);
    printf("Il maggiore è : %d \n", max);
    return 0;
}




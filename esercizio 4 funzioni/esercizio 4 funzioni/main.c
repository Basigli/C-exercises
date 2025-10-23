#include <stdio.h>

float square(float n){
    float square_n = 0;
    square_n = n*n;
    return square_n;
}

float cube(float n){
    float cube_n = 0;
    cube_n = n*n*n;
    return cube_n;
}

int main() {
    float n, s, c;
    printf("Inserire un numero : ");
    scanf("%f", &n);
    s = square(n);
    c = cube(n);
    printf("Il cubo è : %f  Il quadrato è : %f \n", c, s);
    return 0;
}

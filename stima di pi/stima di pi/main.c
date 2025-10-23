#include <stdio.h>
#include <math.h>
#include <stdlib.h>
#include <time.h>

double my_random() {
    return (double)rand() / (double)RAND_MAX ;
}



int main() {
    int i, j, num_point = 0, point_in_circle = 0;
    
    double x, y, pi = 0;
    
    srand(time(NULL));
    
    printf("Inserire numero di precisione : ");
    scanf("%d", &i);
    
    for (j = 0; j <= i; j++) {
        x = my_random();
        y = my_random();
        if ((pow(x, 2) + pow(y, 2)) <= 1) {
            point_in_circle++;
        }
        num_point++;
    }
    pi = 4 * (double)point_in_circle / (double)num_point;
    printf("Valore stimato di pi : %lf\n", pi);
    
    return 0;
}

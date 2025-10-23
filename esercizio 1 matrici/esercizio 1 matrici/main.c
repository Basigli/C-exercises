#include <stdio.h>
#include <stdlib.h>

void riempi_mat(int mat [31][24]) {
    int i, j;
    for (i = 0; i <= 31; i++) {
        for (j = 0; j <= 24; j++) {
            mat [i][j] = rand()%46 - 5;
        }
    }
}





int main() {
    int temp [31][24];
    riempi_mat(temp);
    int i, j;
    for (i = 0; i <= 31; i++) {
        for (j = 0; j <= 24; j++) {
            printf("%d ", temp [i][j]);
            
        }
    }
    
    
    
    return 0;
}

#include <stdio.h>
#include "MyLib.h"
#define dim 10






int main() {
    float num[dim];
    float med[dim - 1];
    int ldim = input_array(num, dim);
    int i;
    
    for (i = 0; i <= ldim - 1; i++) {
        med[i] = (num[i] + num[i+ 1])/2.0;
        printf("%f ", med[i]);
    }
    
    
    
    return 0;
}

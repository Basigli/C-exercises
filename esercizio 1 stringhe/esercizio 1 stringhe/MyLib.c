#include "MyLib.h"

int input_array(int vet[], int dim) {
    int input = 1;
    int logicDim = 0;
    
    
    do {
        printf("Inserire elemento %d : ", logicDim);
        scanf("%d", &input);
        if (input != 0) {
            vet[logicDim] = input;
            logicDim++;
        }
        
    }
    while ((input != 0) && (logicDim <= dim));
    
    return logicDim;
}

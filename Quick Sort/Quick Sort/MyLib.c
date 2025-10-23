#include "MyLib.h"
#define TYPE int


//---------------------------------------------------------------------------------------
//Funzione che legge da input degli elementi, e li inserisce in un array di lunghezza dim

TYPE input_array(TYPE vet[], int dim) {   //In ingresso passare il vettore e
    double input = 1;                      // la sua dimensione fisica
    int logicDim = 0;
    do {
        printf("Inserire elemento %d : ", logicDim);
        scanf("%lf", &input);
        if (input != 0) {
            vet[logicDim] = input;
            logicDim++;
        }
    }
    while ((input != 0) && (logicDim <= dim));
    return logicDim - 1;  //La funzione restituisce la dimensione logica dell'array
}
//---------------------------------------------------------------------------------------

//---------------------------------------------------------------------------------------


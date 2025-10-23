//Basigli Gabriele 0000977227 modulo2
//La seguente libreria contiene funzioni per leggere facilmente da input 
#include "My Input.h"

//----------------------------------------------------------------
//Funzione che legge da input degli elementi, e li inserisce in un array di lunghezza dim
//Inserire un elemento per volta, distanziati dal \n
//la lettura finisce quando viene inserito lo 0 
TYPEI input_array(TYPEI vet[], int dim) {   //In ingresso passare il vettore e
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
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che legge da input e inserisce in un array
//l'input può contenere anche spazi
//la lettura termina quando viene incontrato il carattere end
//o quando non c'è più spazio nell'array
int readChar(char end, char string[], int DIM){   //richiede in ingresso:
    char c;                                         //un carattere di terminazione
    int i = 0;                                      //un arrai in cui inserire l'imput
    c = getchar();                                  //la dimensione dell'array
    
    while (c != end && i <= DIM - 1){

        string[i] = c;
        c = getchar();
        i++;
    }
    string[i] = '\0';
    return i - 1;   //restituisce in numero di caratteri letti
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che legge da file e inserisce in un array
//il file può contenere anche spazi
//la lettura termina quando viene incontrato il carattere end o \n o EOF
//o quando non c'è più spazio nell'array
int fReadChar(char A[], char end, FILE *f, int MAXDIM) {   //richiede in ingresso:
    int i = 0;                                              //un carattere di terminazione
    char c;                                                 //il puntatore al file
    c = fgetc(f);                                       //un arrai in cui inserire l'imput
                                                            //la dimensione dell'array
    while (c != end && c != '\n' && c != EOF && i <= MAXDIM - 1){
        A[i] = c;
        c = fgetc(f);
        i++;
    }
    A[i] = '\0';
    return i - 1;   //restituisce in numero di caratteri letti
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Funzione che sostituisce un elemento in un array con un altro
void replaceObj(TYPEI A[], int dim, TYPEI to_replace, TYPEI sub) { //richiede in ingresso:
    int i = 0;                                                  //arrai
    while (i <= dim) {                                          //dimensione di esso
        if (A[i] == to_replace) {                               //elemento da sostituire
            A[i] = sub;                                         //elemento da mettere
        }                                                       //al suo posto
        i++;
    }
}
//----------------------------------------------------------------
//----------------------------------------------------------------

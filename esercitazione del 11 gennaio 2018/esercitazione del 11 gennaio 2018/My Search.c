//Basigli Gabriele 0000977227 modulo2
#include "My Search.h"
//Libreria che include funzioni per di ricerca
//Nota: le funzioni restituiscono l'indice della posizione dell'elemento



//Ricerca binaria
//Utilizzabile solo in caso di array già ordinato
Element binary_search(Element el, Element array[], int iniz, int dim) {
    int mid;
    if (iniz == dim) {
        return -1;
    }
    else {
        mid = (iniz + dim)/2;
        if (array[mid] == el) {
            return mid;
        }
        else {
            if (array[mid] < el) {
                return binary_search(el, array, mid + 1, dim);
            }
            if (array[mid] > el){
                return binary_search(el, array, iniz, mid);
            }
        }
    }
    return -1;
}
//----------------------------------------------------------------
//----------------------------------------------------------------
//Ricerca lineare
//Utilizzabile in caso di array non ordinati
Element linear_search(Element el, Element array[], int dim) {
    int found = -1;
    int i = 0;
    while ((found == -1) && (i <= dim - 1)) {
        if (array[i] == el) {
            found = i;
        }
        i++;
    }
    return found;
}
//----------------------------------------------------------------
//----------------------------------------------------------------

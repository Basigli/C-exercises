//Basigli Gabriele 0000977227 Modulo 2 
#ifndef element_h
#define element_h

typedef struct catena {
    int diametro;
    int larghezza;
    float prezzo;
    char azienda[256];
} Catena;

typedef struct prodotto {
    Catena c;
    int n;
} Prodotto;

typedef Prodotto Element;        //cambiare qui per utilizzare elementi di diverso tipo

#endif 

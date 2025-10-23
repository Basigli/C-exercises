#ifndef element_h
#define element_h

typedef struct set {
    int ID;
    char contenuto[2048];
    char tipo;                  //S oppure C
    int n_scatole;
    float costo;
} Set;


typedef struct complex {
    int ID;
    int ID_simple_set[10];
    int n_simple_set;
} Complex;

typedef Set Element;        //cambiare qui per utilizzare elementi di diverso tipo


#endif

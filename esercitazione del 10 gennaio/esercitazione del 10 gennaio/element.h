#ifndef element_h
#define element_h
typedef struct evento {
    int ID;
    char I_stazione[256];
    char O_stazione[256];
} Evento;

typedef struct tariffa {
    char I_stazione[256];
    char O_stazione[256];
    float costo;
} Tariffa;

typedef Evento Element;

#endif

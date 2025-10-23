//Basigli Gabriele 0000977227 modulo2
#ifndef My_List_h
#define My_List_h

#include <stdio.h>
#define IOtype "%d"

typedef int Element;        //cambiare qui per utilizzare elementi di diverso tipo
typedef struct list_element {
    Element val;
    struct list_element *next;
} item;

typedef item *List;
typedef enum { false, true } Boolean;


List emptylist(void);
Boolean empty(List l);
List cons(Element el, List l);
Element head(List l);
List tail(List l);

void showList(List l);
void freelist(List l);
Boolean member(Element el, List l);
List insord_p(Element el, List l);
int length(List l);
List append(List l1, List l2);
List reverse(List l);
List copy(List l);
List delete_el(Element el, List l);
Element select(int pos, List l);
#endif

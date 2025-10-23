//Scrittura e test di tutte le librerie da portare all'esame
#include <stdio.h>
#include "My Input.h"
#include "My Sorting.h"
#include "My List.h"
#include "My Search.h"

/*
List elemSum(List l, int elem) {
    
    if (empty(l)) {
        return emptylist();
    }
    else {
        return cons(head(l) + elem, elemSum(tail(l), elem));
    }
}

int lastList(List l) {
    int last = 0;
    while (!empty(l)) {
        last = head(l);
        l = tail(l);
    }
    return last;
}


int main () {
    List l1 = emptylist();
    List l2 = emptylist();
    int el = 0;
    l1 = cons(3, l1);
    l1 = cons(-1, l1);
    l1 = cons(5, l1);
    l1 = cons(0, l1);
    l1 = cons(2, l1);
    showList(l1);
    el = lastList(l1);
    l2 = elemSum(l1, el);
    showList(l2);
    return 0;
}
*/





int main(void) {
    List l1 = emptylist();
    l1 = cons(5, l1);
    l1 = cons(97, l1);
    l1 = cons(23, l1);
    showList(l1);
    showList(reverse(l1));

    return 0;
}

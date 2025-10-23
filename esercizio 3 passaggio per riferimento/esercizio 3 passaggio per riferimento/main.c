#include <stdio.h>

void convert_msec(int i_msec, int *min, int *sec, int *msec) {
    *min = i_msec / 60000;
    i_msec = i_msec - (*min * 60000);
    *sec = i_msec / 1000;
    *msec = i_msec - (*sec * 1000);
    return;
}


int main() {
    int min, sec, msec, i_msec;
    
    printf("Inserire il tempo in millisecondi : ");
    scanf("%d", &i_msec);
    convert_msec(i_msec, &min, &sec, &msec);
    printf("%.0d : %.0d : %.0d\n", min, sec, msec);
    return 0;
}

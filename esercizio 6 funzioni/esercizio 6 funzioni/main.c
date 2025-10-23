#include <stdio.h>

int min_to_sec(int min) {
    int sec;
    sec = min * 60;
    return sec;
}

int ore_to_sec(int ore) {
    int sec;
    int min;
    min = ore * 60;
    sec = min_to_sec(min);
    return sec;
}

int main() {
    int ore, min, sec;
    printf("Inserire ore : ");
    scanf("%d", &ore);
    printf("Inserire minuti : ");
    scanf("%d", &min);
    printf("Inserire secondi : ");
    scanf("%d", &sec);
    printf("La durata totale in secondi è : %d\n", (ore_to_sec(ore) + min_to_sec(min) + sec));
    return 0;
}

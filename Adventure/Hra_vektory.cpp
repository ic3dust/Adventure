#include <stdio.h>
#include "Random.h"
#include "Colors.h"
#include "Hra_vektory.h"

int hra_vektory() {
	int skore = 0;
    printf("=========================================\n");
    printf("   HRA Vektory: %sSkalarni soucin%s    \n", PRP, WHI);
    printf("=========================================\n");

    for (int i = 0; i < 4; i++) {
        int ax = rand_range(0, 10), ay = rand_range(0, 10);
        int bx = rand_range(0, 10), by = rand_range(0, 10);
        int odpoved = 0;

        printf("(%d,%d) x (%d,%d) = ", ax,ay,bx,by);
        scanf_s("%d", &odpoved);

        if (odpoved == ax * bx + ay * by) {
            printf("%sSpravne!%s\n", GR, WHI);
            skore++;
        }
        else {
            printf("%sNespravne!%s\n", RED, WHI);
        }
    }
    return skore;
}
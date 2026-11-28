#include <stdio.h>
#include <stdlib.h>
#include "Random.h"
#include "Colors.h"

int otazka(int uroven) {
    if (uroven == 2)
    {
        int x= rand_range(10,20);
        int y= rand_range(0,15);
        int spolu = x*y;
        int odpoved= 0;
        printf("\n Vyries %ssoucin!%s Mas na to 3 pokusy \n\n", ORA, WHI);
        for(int i=1;i<4;i++)
        {

            printf(" %d.pokus - kolko je %s%d * %d%s =",i, ORA, x,y, WHI);
            scanf_s("%d",&odpoved);
            printf("%d\n", odpoved);
            if (odpoved == spolu)
            {
                printf("\n %sSpravne!%s \n", GR, WHI);
                return 1;
            }

        }
    }

    else if (uroven == 3)
    {
        int x= rand_range(0,20);
        int spolu = x*x;
        int odpoved= 0;
        printf("\n Vyries %smocneni!%s Mas na to 3 pokusy \n\n", RED, WHI);
        for(int i=1;i<4;i++)
        {

            printf(" %d.pokus - kolko je %s%d^2%s =",i, RED, x, WHI);
            scanf_s("%d",&odpoved);
            printf("%d\n", odpoved);
            if (odpoved == spolu)
            {
                printf("\n %sSpravne!%s \n", GR, WHI);
                return 1;
            }

        }
    }
    else {

        int x= rand_range(0,100);
        int y= rand_range(0,100);
        int spolu = x+y;
        int odpoved= 0;
        printf("\n Vyries %ssoucet!%s Mas na to 3 pokusy \n\n", YEL, WHI);
        for(int i=1;i<4;i++)
        {

            printf(" %d.pokus - kolko je %s%d + %d%s =",i, YEL, x,y, WHI);
            scanf_s("%d",&odpoved);
            printf("%d\n",odpoved);
            if (odpoved == spolu)
            {
                printf("\n %sSpravne!%s \n", GR, WHI);
                return 1;
            }


        }
    }
    return 0;
}

int hra_otazky() {
    int skore = 0;
    for (int uroven = 1; uroven <= 3; uroven++) {
        skore += otazka(uroven);
    }
    printf("\nOtazky: %s%d / 3 %s\n\n", GR, skore, WHI);
    return skore;
}

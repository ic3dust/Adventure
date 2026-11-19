#include <stdio.h>
#include <stdlib.h>
#include "Random.h"

int otazka(int vek) {
    if (vek > 10 && vek < 16)
    {
        int x= rand_range(10,20);
        int y= rand_range(0,15);
        int spolu = x*y;
        int odpoved= 0;
        printf("Vyrieš príklad máš na to 3 pokusy \n");
        for(int i=1;i<4;i++)
        {

            printf(" %d .pokus-koľko je %d * %d =",i,x,y);
            scanf("%d",&odpoved);
            if (odpoved == spolu)
            {
                printf("správne \n");
                return 0;
            }

        }
    }

    else if (vek > 20)
    {
        int x= rand_range(0,20);
        int spolu = x*x;
        int odpoved= 0;
        printf("Vyrieš príklad máš na to 3 pokusy \n");
        for(int i=1;i<4;i++)
        {

            printf(" %d .pokus-koľko je %d^2 =",i,x);
            scanf("%d",&odpoved);
            if (odpoved == spolu)
            {
                printf("správne \n");
                return 0;
            }

        }
        return 0;
    }
    else {

        int x= rand_range(0,100);
        int y= rand_range(0,100);
        int spolu = x+y;
        int odpoved= 0;
        printf("Vyrieš príklad máš na to 3 pokusy \n");
        for(int i=1;i<4;i++)
        {

            printf(" %d .pokus-koľko je %d + %d =",i,x,y);
            scanf("%d",&odpoved);
            if (odpoved == spolu)
            {
                printf("správne \n");
                return 0;
            }


        }
    }
}


//int prvocisla (){
    //int x= rand_range(0,10);



//}
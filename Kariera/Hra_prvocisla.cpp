#include <stdio.h>

#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

#include  "Random.h"
#include  "Colors.h"

// Funkcia na zistenie, či je číslo prvočíslo
bool je_prvocislo(int n) {
    if (n <= 1) return false;
    if (n <= 3) return true;
    if (n % 2 == 0 || n % 3 == 0) return false;
    for (int i = 5; i * i <= n; i += 6) {
        if (n % i == 0 || n % (i + 2) == 0) return false;
    }
    return true;
}

// Funkcia pre hru s prvočíslami
int hra_prvocisla() {

    // Vygenerovanie náhodného čísla od 10 do 50
    int zakladne_cislo = rand_range(10,50);

    printf("=========================================\n");
    printf("   HRA: Najdi nasledujuce 3 prvocisla    \n");
    printf("=========================================\n");
    printf("Vygenerovane zakladne cislo je: %s*%d*%s\n\n", PIN, zakladne_cislo, WHI);

    // Nájdenie skutočných 3 prvočísel nasledujúcich po vygenerovanom čísle
    int skutocne_prvocisla[3];
    int najdene = 0;
    int aktualne = zakladne_cislo + 1;

    while (najdene < 3) {
        if (je_prvocislo(aktualne)) {
            skutocne_prvocisla[najdene] = aktualne;
            najdene++;
        }
        aktualne++;
    }

    // Interakcia s používateľom
    int uzivatelov_vstup;
    int skore = 0;

    for (int i = 0; i < 3; i++) {
        printf("Zadaj %d. prvocislo nasledujuce po %s%d:%s ", i + 1, PIN, zakladne_cislo, WHI);

        if (scanf_s("%d", &uzivatelov_vstup) != 1) {
            printf("%sNeplatny vstup!%s\n", RED, WHI);
            return skore;
        }

        // Kontrola, či je vstup prvočíslo a či je to presne to správne v poradí
        if (uzivatelov_vstup == skutocne_prvocisla[i]) {
            printf(" -> %sSpravne!%s %s%d%s je spravne prvocislo.\n", GR, WHI, PIN, uzivatelov_vstup, WHI);
            skore++;
        } else {
            printf(" -> %sNespravne%s. Spravne prvocislo malo byt: %s%d%s\n", RED, WHI, GR, skutocne_prvocisla[i], WHI);
        }
    }

    // pohyb podle vysledku prvociselne hry
    printf("\nPrvocisla: %s%d / 3%s\n", GR, skore, WHI);
    return skore;

    

}
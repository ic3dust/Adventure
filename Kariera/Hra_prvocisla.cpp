#include <stdio.h>

#include <stdlib.h>
#include <stdbool.h>
#include <time.h>

#include  "Random.h"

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
void hra_prvocisla() {
    // Inicializácia generátora náhodných čísel
    srand(time(NULL));

    // Vygenerovanie náhodného čísla od 10 do 50
    int zakladne_cislo = rand_range(10,50);

    printf("=========================================\n");
    printf("   HRA: Nájdi nasledujúce 3 prvočísla    \n");
    printf("=========================================\n");
    printf("Vygenerované základné číslo je: **%d**\n\n", zakladne_cislo);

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
        printf("Zadaj %d. prvočíslo nasledujúce po %d: ", i + 1, zakladne_cislo);

        if (scanf("%d", &uzivatelov_vstup) != 1) {
            printf("Neplatný vstup!\n");
            return;
        }

        // Kontrola, či je vstup prvočíslo a či je to presne to správne v poradí
        if (uzivatelov_vstup == skutocne_prvocisla[i]) {
            printf(" -> Správne! %d je správne prvočíslo.\n", uzivatelov_vstup);
            skore++;
        } else {
            printf(" -> Nesprávne. Správne prvočíslo malo byť: %d\n", skutocne_prvocisla[i]);
        }
    }

    printf("\nKoniec hry! Tvoje skóre: %d / 3\n", skore);
}
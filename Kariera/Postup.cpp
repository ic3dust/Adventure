
#include "Colors.h"
#include "Postup.h"
#include "Otazky_1.h"
#include "Hra_prvocisla.h"
#include "Hra_vektory.h"

#include <stdlib.h>
#include <stdio.h>

void postup(char prvni) {
	bool otazky_uspech = false, prvocisla_uspech = false;
	int body_otazky = 0, body_prvocisla = 0;
	char akt = prvni;

	while (!otazky_uspech || !prvocisla_uspech) {
		if (akt == 'o') {
			body_otazky = hra_otazky();
			otazky_uspech = true;
			akt = 'd';
		}
		else {
			body_prvocisla = hra_prvocisla();
			prvocisla_uspech = true;
			akt = 'o';
		}

		if ((otazky_uspech && body_otazky == 0) || (prvocisla_uspech && body_prvocisla == 0)) {
			printf("%sProhral jsi!%s Zadna spravna odpoved!\n", RED, WHI);
			exit(0);
		}
	}
	int spolu = body_otazky + body_prvocisla;
	if (spolu < 4) {
		printf("\n%sProhral jsi!%s Mas %s%d / 6%s bodu za 2 hry! Na hru %sVektory%s treba alespon %s4%s body.\n", RED, WHI, ORA, spolu, WHI, PRP, WHI PRP, WHI);
		exit(0);
	}

	printf("\nPostupujes do hry %sVektory!%s\n", PRP, WHI);

	int body_vektory = hra_vektory();
	int celkem = spolu + body_vektory;

	printf("\nBody ze hry vektory: %d / 4 \n", body_vektory);

	if (body_vektory > 2) {
		printf("%sVyhral jsi!%s\n", GR, WHI);
	}


	printf("\nCelkove skore: %s%d / 10%s\n", GR, celkem, WHI);
	if (celkem >= 8) {
		printf("\nHodnoceni: %sA%s. %sGratuluji!%s\n", GR, WHI, PIN, WHI);
	}
	else {
		printf("\nHODNOCENI: %sC%s. Zkus si zahrat %sznovu!%s\n", YEL, WHI, YEL, WHI);
	}
	exit(0);



}
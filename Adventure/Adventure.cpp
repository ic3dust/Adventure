// Kariera.cpp : Defines the entry point for the application.
//
#include "Colors.h"
#include "Priklady.h"
#include "Adventure.h"
#include "Postava.h"
#include "Hra_prvocisla.h"
#include "Postup.h"



#include <time.h>	// rand()
#include <stdlib.h> // rand()
#include <ctype.h>
#include <stdio.h>
#include <string.h>




using namespace std;

int main()
{
	// KONTROLA  LOKALNIHO REPOZITARE PRO SPRAVNE NASKENOVANI TESTOVYCH SOUBORU
	printf("[%s]\n\n", PROJECT_DIR);

	// Test_A.txt
	// Test_C.txt
	// Test_Neuspech.txt
	// 
	// ZAKOMENTUJTE TENTO TESTOVY BLOK ABYSTE ZAHRALI
	// 
	// - - - - - - - - - - - - - - - - - - - - - -
	const char* soubor = PROJECT_DIR "Test_A.txt";
	FILE* f;
	if (freopen_s(&f, soubor, "r", stdin) != 0) {
		printf("Soubor nenalezen! %s", soubor);
		return 1;
	}
	// - - - - - - - - - - - - - - - - - - - - - -

	// #1 - POSTAVA
	srand(time(NULL));//predat srand() time bez ulozeni do promenne = NULL; seed - time
	vlastnost_postavy();
	vzhled_postavy();
	obor_postavy();


	// #2 - OTAZKY
	int vek = 1;
	int cmd; // deklarácia pred cyklom, aby bola viditeľná aj v podmienke while

	do
	{
		int c;
		while ((c = getchar()) != '\n');

		printf("%sO:%s Otazka, %sD:%s Prvocisla_hra, %sQ:%s Konec \n", ORA, WHI, CYA, WHI, RED, WHI);
		cmd = getchar();
		
		if (tolower(cmd) == 'o' || tolower(cmd) == 'd') {
			postup(tolower(cmd));
		}

		vek++;

	} while (!(tolower(cmd) == 'q'));

	return 0;
}

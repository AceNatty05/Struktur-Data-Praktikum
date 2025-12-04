/************************************/
/* Program   : maintitik.c */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : */
/* Tanggal   : */
/***********************************/
#include <stdio.h>
#include "titik.h"
#include "titik.c"

int main() {
	//kamus main
	Titik T1;
	int T;
	
	//algoritma
	printf("Halo, ini driver modul Titik \n\n");
	makeTitik(&T1,4,5);
	printf("Nilai absis = %d\n", (T1).absis);
	printf("Nilai ordinat = %d\n", (T1).ordinat);
	
	printf("Ayam geprek\n");

	T = kuadran(T1);

	return 0;
}

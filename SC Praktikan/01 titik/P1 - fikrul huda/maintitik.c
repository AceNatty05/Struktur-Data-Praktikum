/************************************/
/* Program   : maintitik.c */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : 24060124130106/Shofwan Fikrul Huda*/
/* Tanggal   : 4/9/2025*/
/***********************************/
#include <stdio.h>
#include "titik.h"

int main() {
	//kamus main
	//Titik T1;
	
	//algoritma
	printf("Halo, ini driver modul Titik \n");

	makeTitik(&T1,4,5);
	printf("\nNilai titik T1 adalah: (%d, %d)\n", getAbsis(T1), getOrdinat(T1));
	makeTitik0(&T);
	printf("\nNilai titik T1 setelah di originkan adalah: (%d, %d)\n", getAbsis(T1), getOrdinat(T1));
	setAbsis(&T, 9);
	setOrdinat(&T, 4);
	printf("\nNilai titik T1 setelah di set absis = 9 dan ordinat = 4: (%d, %d)\n", getAbsis(T1), getOrdinat(T1));
	if (isOrigin(T1)){
		printf("T1 merupakan bentuk origin");
	}else{
		printf("T1 bukan merupakan bentuk origin");
	}if (isOnSumbuX(T1)){
		printf("T1 berada di sumbu X");
	}else{
		printf("T1 tidak berada di sumbu Y");
	}if (isOnSumbuY(T1)){
		printf("T1 berada dalam sumbu Y")
	}else{
		printf("T1 tidak berada dalam sumbu Y")
	}
	
	
	


	
	return 0;
}

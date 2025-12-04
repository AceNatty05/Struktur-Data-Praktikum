/************************************/
/* Program   : maintitik */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : 24060124130071/Rafi Anandra Dharmawan */
/* Tanggal   : 04-09-2025 */
/* Run Using : gcc maintitik.c titik.c -o maintitik && ./maintitik */
/***********************************/
#include <stdio.h>
#include "titik.h"

int main() {
	//kamus main
	Titik T1,T2,T3,T4,T5,T6,T7;
	
	//algoritma
	printf("Halo, ini driver modul Titik \n");

	printf("\nmakeTitik di 10, 20\n");
	makeTitik(&T1, 10, 20);
	printf("\nNilai absis = %d\nNilai ordinat = %d\n",getAbsis(T1),getOrdinat(T1));

	printf("\nmakeTitik0\n");
	makeTitik0(&T2);
	printf("\nNilai absis = %d\nNilai ordinat = %d\n",getAbsis(T2),getOrdinat(T2));
	
	printf("\n\nSet Absis and Ordinat Titik 0,0 ke 5,9\n");
	makeTitik0(&T3);
	setAbsis(&T3,5);
	setOrdinat(&T3,9);
	printf("\nNilai absis = %d\nNilai ordinat = %d\n",getAbsis(T3),getOrdinat(T3));

	printf("\nis Titik(0,0) origin?\n");
	if (isOrigin(T2)){
		printf("Titik adalah Origin");
	} else {
		printf("Titik bukan Origin");
	}

	makeTitik(&T4,0,3);
	printf("\n\nTitik(0,3) is On Sumbu X?\n");
	if (isOnSumbuX(T4)){
		printf("Titik di Sumbu X");
	} else {
		printf("Titik tidak di Sumbu X");
	}

	makeTitik(&T5,6,0);
	printf("\n\nTitik(6,0) is On Sumbu Y?\n");
	if (isOnSumbuY(T5)){
		printf("Titik di Sumbu Y");
	} else {
		printf("Titik tidak di Sumbu Y");
	}

	printf("\n\nTitik(6,0) == Titik(0,3)?\n");
	if (isEqual(T5,T4)){
		printf("Ya! sama");
	} else {
		printf("NO! beda");
	}

	makeTitik0(&T6);
	printf("\n\nGeser Titik(0,0) sebesar absis 3 , ordinat 8\n");
	geser(&T6,3,8);
	printf("Nilai absis = %d\nNilai ordinat = %d\n",getAbsis(T6),getOrdinat(T6));

	printf("\n\nReflexsi Titik(4,5) pada sumbu X serta Y\n X\n");
	makeTitik(&T7, 4 , 5);
	printf("Nilai absis = %d\nNilai ordinat = %d\n",getAbsis(T6),getOrdinat(T6));
	printf("\nY\n");
	refleksiX(&T7);
	printf("Nilai absis = %d\nNilai ordinat = %d\n",getAbsis(T6),getOrdinat(T6));


	return 0;

}
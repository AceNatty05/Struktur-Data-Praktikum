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
	/* Kamus */	
	Titik T1, T2, T3, A, B, C, D, E;
	int x;

	/* Algoritma */
	// printf("masukkan nilai x : ");
	// scanf("%d", &x);
	// makeTitik(&T1, 0, 5);
	// makeTitik(&T2, 0, 5);
	// makeTitik0(&T3);
	// if(isOrigin(T1)){
	// 	printf("Yes, T1 is titik origin\n");
	// } else {
	// 	printf("Bukan titik nol\n");
	// }
	// printf("%d", isOrigin(T2));

	// printf("\n Apakah T1 di sumbu X? %d", isOnSumbuX(T1));
	// printf("\n Apakah T1 di sumbu Y? %d", isOnSumbuY(T1));

	// printf("isEqual = %d", isEqual(T1, T2));
	// dilatasi(&T1, 77);
	// printf("\n hasil refleksi dari titik T terhadap sumbu-x adalah: (%d, %d)", getAbsis(T1), getOrdinat(T1));
	// dilatasi(&T1, 77);

	// refleksiY(&T1);
	// printf("\n hasil refleksi dari titik T terhadap sumbu-y adalah: (%d, %d)", getAbsis(T1), getOrdinat(T1));
	// refleksiY(&T1);

	makeTitik(&A, 4, 4);
	makeTitik(&B, -4, 4);
	makeTitik(&C, -4, -4);
	makeTitik(&D, 4, -4);
	makeTitik(&E, 0, 4);
	printf("*****Mengecek kuadran tiap titik*****\n");
	printf("Titik A berada di kuadran: %d\n", kuadran(A));
	printf("Titik B berada di kuadran: %d\n", kuadran(B));
	printf("Titik C berada di kuadran: %d\n", kuadran(C));
	printf("Titik D berada di kuadran: %d\n", kuadran(D));
	printf("Titik E berada di kuadran: %d\n", kuadran(E));
	return 0;
}

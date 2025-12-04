/************************************/
/* Program   : maintitik.c */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : 24060124130077 / Laurensius Brian Prayoga*/
/* Tanggal   : 4 September 2025*/
/***********************************/
#include <stdio.h>
#include "titik.h"
#include "titik.c"
 
int main() {
	//kamus main
	Titik T1, T2, T3, tx;
	int x, y;
	float k;
	
	//algoritma
	printf("Halo, ini driver modul Titik \n");

	makeTitik(&T1,4,5);
	printf("Nilai koordinat T1: (%d, %d)", getAbsis(T1), getOrdinat(T1));
	printf("\nNilai Absis: %d", getAbsis(T1));
	printf("\nNilai Ordinat: %d\n", getOrdinat(T1));

	makeTitik0(&T2);
	printf("Nilai koordinat T2: (%d, %d)", getAbsis(T1), getOrdinat(T1));
	printf("\nNilai Absis: %d", getAbsis(T1));
	printf("\nNilai Ordinat: %d\n", getOrdinat(T1));

	printf("Masukkan x: ");
	scanf("%d", &x);
	setAbsis(&T1, x);
	printf("Koordinat baru T1: (%d, %d) \n", getAbsis(T1), getOrdinat(T1));
	printf("Masukkan y: ");
	scanf("%d", &y);
	setAbsis(&T1, y);
	printf("Koordinat baru T1: (%d, %d) \n", getAbsis(T1), getOrdinat(T1));

	if (isOrigin(T2)==0){
		printf("False. Tidak di origin \n");
	}
	else{
		printf("True. Berada di origin \n");
	}

	if (isOnSumbuX(T1)==0){
		printf("False. Tidak di sumbu x \n");
	}
	else{
		printf("True. Berada di sumbu x \n");
	}

	if (isOnSumbuY(T1)){
		printf("False. Tidak di sumbu y \n");
	}
	else{
		printf("True. Berada di sumbu y\n");
	}

	if (isEqual(T1,T2)==0){
		printf("False. T1 tidak sama dengan T2 \n");
	}
	else{
		printf("True. T1 sama dengan T2 \n");
	}

	printf("Masukkan x geser: ");		
	scanf("%d", &x);
	printf("Masukkan y geser: ");
	scanf("%d", &y);
	geser(&T2, x, y);
	printf("Nilai koordinat T2: (%d, %d)", getAbsis(T2), getOrdinat(T2));

	refleksiX(&T1);
	printf("Nilai koordinat T1: (%d, %d)", getAbsis(T1), getOrdinat(T1));
	refleksiY(&T1);
	printf("Nilai koordinat T1: (%d, %d)", getAbsis(T1), getOrdinat(T1));

	printf("Masukkan nilai k: ");
	k = 3.0;
	dilatasi(&T1, k);
	printf("Nilai koordinat T1: (%d, %d)", getAbsis(T1), getOrdinat(T1));
	
	makeTitik(&tx,4,5);
	printf("Nilai koordinat tx: (%d, %d)", getAbsis(tx), getOrdinat(tx));
	dilatasiX(&T2, tx, k);
	printf("Nilai koordinat t2: (%d, %d)", getAbsis(T2), getOrdinat(T2));

	printf("T1 ada di kuadran: %d\n", &kuadran);
	printf("T2 ada di kuadran: %d\n", &kuadran);
	printf("T3 ada di kuadran: %d\n", &kuadran);
	printf("tx ada di kuadran: %d\n", &kuadran);



	return 0;
}
 
/************************************/
/* Program   : maintitik.c          */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : 24060124140191/Arga Yura Danendra */
/* Tanggal   : 4 September 2025     */
/***********************************/

#include <stdio.h>
#include "titik.h"

int main() {
    // kamus lokal
    Titik T1, T2;

    // algoritma
    printf("Halo, ini driver modul Titik\n");

    makeTitik(&T1, 4, 5);
    makeTitik0(&T2);

    printf("T1: absis = %d, ordinat = %d\n", getAbsis(T1), getOrdinat(T1));
    printf("T2: absis = %d, ordinat = %d\n", getAbsis(T2), getOrdinat(T2));

    setAbsis(&T1, 10);
    setOrdinat(&T1, -3);
    printf("Setelah diubah: T1 = (%d,%d)\n", getAbsis(T1), getOrdinat(T1));


    printf("Apakah T2 di origin? %s\n", isOrigin(T2) ? "true" : "false");
    printf("Apakah T1 di sumbu X? %s\n", isOnSumbuX(T1) ? "true" : "false");
    printf("Apakah T1 di sumbu Y? %s\n", isOnSumbuY(T1) ? "true" : "false");
    printf("Apakah T1 sama dengan T2? %s\n", isEqual(T1, T2) ? "true" : "false");


    geser(&T1, 2, 3);
    printf("Setelah digeser (2,3): T1 = (%d,%d)\n", getAbsis(T1), getOrdinat(T1));

    return 0;
}

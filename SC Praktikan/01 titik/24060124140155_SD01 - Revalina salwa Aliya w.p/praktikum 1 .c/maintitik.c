/************/
/* Program   : maintitik.c */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : 24060124140155/Revalina Salwa Aliya*/
/* Tanggal   : 4 September 2025*/
/*************/

#include <stdio.h>
#include "titik.h"

int main() {
    Titik A, B;

    // Konstruktor
    void makeTitik(Titik *T, int x, int y){
    (*T).absis = x ;
    (*T).ordinat = y ;
    }

    makeTitik(&A, 3, 4);
    makeTitik0(&B);

    // Cetak titik awal
    printf("Titik A = (%d, %d)\n", getAbsis(A), getOrdinat(A));
    printf("Titik B = (%d, %d)\n", getAbsis(B), getOrdinat(B));

    // Predikat
    printf("Apakah B origin? %s\n", isOrigin(B) ? "Ya" : "Tidak");
    printf("Apakah A di sumbu X? %s\n", isOnSumbuX(A) ? "Ya" : "Tidak");
    printf("Apakah A di sumbu Y? %s\n", isOnSumbuY(A) ? "Ya" : "Tidak");

    // Operasi lain
    geser(&A, 2, -1);
    printf("Setelah digeser (2,-1), Titik A = (%d, %d)\n", getAbsis(A), getOrdinat(A));

    refleksiX(&A);
    printf("Setelah refleksi X, Titik A = (%d, %d)\n", getAbsis(A), getOrdinat(A));

    refleksiY(&A);
    printf("Setelah refleksi Y, Titik A = (%d, %d)\n", getAbsis(A), getOrdinat(A));

    dilatasi(&A, 2.0);
    printf("Setelah dilatasi k=2, Titik A = (%d, %d)\n", getAbsis(A), getOrdinat(A));

    makeTitik(&B, -1, -2);
    dilatasiX(&A, B, 0.5);
    printf("Setelah dilatasi terhadap B=(-1,-2), k=0.5, Titik A = (%d, %d)\n", getAbsis(A), getOrdinat(A));

    printf("Kuadran B = %d\n", kuadran(B));

    return 0;
}
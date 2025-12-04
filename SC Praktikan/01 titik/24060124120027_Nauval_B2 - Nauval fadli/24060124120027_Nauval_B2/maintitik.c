/************************************/
/* Program   : maintitik.c */
/* Deskripsi : Aplikasi driver modul Titik */
/* NIM/Nama  : 24060124120027/Muhammad Nauval Fadli*/
/* Tanggal   : 4 September 2025 */
/***********************************/
#include <stdio.h>
#include "titik.h"
#include "titik.c"

// Fungsi bantuan untuk mencetak titik
void printTitik(Titik T)
{
    printf("(%d, %d)", getAbsis(T), getOrdinat(T));
}

int main()
{
    Titik T1, T2, T3;
    int kuadranT1;

    makeTitik(&T1, 3, 4);
    printf("T1 dibuat dengan makeTitik: ");
    printTitik(T1);
    printf("\n");

    printf("Nilai T1 menggunakan getAbsis: %d\n", getAbsis(T1));
    printf("Nilai T1 menggunakan getOrdinat: %d\n", getOrdinat(T1));

    setAbsis(&T1, 5);
    setOrdinat(&T1, 6);
    printf("T1 setelah diubah dengan setAbsis dan setOrdinat: ");
    printTitik(T1);
    printf("\n");


    makeTitik0(&T2);
    printf("T2 dibuat dengan makeTitik0: ");
    printTitik(T2);
    printf("\n\n");

    printf("Apakah T1 titik origin? %s\n", isOrigin(T1) ? "true" : "false");
    printf("Apakah T2 titik origin? %s\n", isOrigin(T2) ? "true" : "false");


    setOrdinat(&T1, 0);
    printf("T1 diubah menjadi "); printTitik(T1);
    printf(". Apakah di sumbu X? %s\n", isOnSumbuX(T1) ? "true" : "false");
    setAbsis(&T1, 0);
    setOrdinat(&T1, 8);
    printf("T1 diubah menjadi "); printTitik(T1);
    printf(". Apakah di sumbu Y? %s\n", isOnSumbuY(T1) ? "true" : "false");

    makeTitik(&T1, 10, 20);
    makeTitik(&T2, 10, 20);
    makeTitik(&T3, 10, 21);
    printf("T1 = "); printTitik(T1); printf(", T2 = "); printTitik(T2); printf(", T3 = "); printTitik(T3); printf("\n");
    printf("Apakah T1 sama dengan T2? %s\n", isEqual(T1, T2) ? "true" : "false");
    printf("Apakah T1 sama dengan T3? %s\n", isEqual(T1, T3) ? "true" : "false");
    printf("\n");


    makeTitik(&T1, 4, 5);
    printf("Posisi awal T1: "); printTitik(T1); printf("\n");

    geser(&T1, 2, -3);
    printf("T1 setelah digeser (2, -3): "); printTitik(T1); printf("\n");

    refleksiX(&T1);
    printf("T1 setelah direfleksi terhadap sumbu X: "); printTitik(T1); printf("\n");


    refleksiY(&T1);
    printf("T1 setelah direfleksi terhadap sumbu Y: "); printTitik(T1); printf("\n");

    dilatasi(&T1, 2.0);
    printf("T1 setelah dilatasi dari (0,0) dgn faktor 2.0: "); printTitik(T1); printf("\n");

    makeTitik(&T2, 1, 2);
    printf("T1 akan didilatasi terhadap titik pusat "); printTitik(T2); printf(" dengan faktor 3.0\n");
    dilatasiX(&T1, T2, 3.0);
    printf("T1 setelah dilatasi terhadap T2: "); printTitik(T1); printf("\n\n");

    makeTitik(&T1, 3, 5);
    kuadranT1 = kuadran(T1);
    printf("Titik "); printTitik(T1); printf(" berada di kuadran %d\n", kuadranT1);

    makeTitik(&T1, -3, 5);
    kuadranT1 = kuadran(T1);
    printf("Titik "); printTitik(T1); printf(" berada di kuadran %d\n", kuadranT1);

    makeTitik(&T1, -3, -5);
    kuadranT1 = kuadran(T1);
    printf("Titik "); printTitik(T1); printf(" berada di kuadran %d\n", kuadranT1);

    makeTitik(&T1, 3, -5);
    kuadranT1 = kuadran(T1);
    printf("Titik "); printTitik(T1); printf(" berada di kuadran %d\n", kuadranT1);


    return 0;
}

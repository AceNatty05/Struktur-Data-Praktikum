/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama  : 24060124130077 - Laurensius Brian Prayoga*/
/* Tanggal   : 27 November 2025 - 13:27 WIB*/

#include <stdio.h>
#include "pohon1.c"

int main() {
    //Kamus
    bintree A;
    bintree B;
    bintree C;
    bintree D;
    bintree E;

    //Algoritma
    A = AlokasiTree('A');
    B = AlokasiTree('B');
    C = AlokasiTree('C');
    D = AlokasiTree('D');
    E = AlokasiTree('E');

    left(A) = B;
    right(A) = C;
    left(B) = D;
    right(B) = E;

    printf("Akar(A) = %c\n", GetAkar(A));
    printf("Left(A) = %c\n", info(GetLeft(A)));
    printf("Right(A) = %c\n", info(GetRight(A)));
    printf("\n");

    printf("IsEmptyTree(A) = %d\n", IsEmptyTree(A));
    printf("IsDaun(D) = %d\n", IsDaun(D));
    printf("IsBiner(A) = %d\n", IsBiner(A));
    printf("IsUnerLeft(B) = %d\n", IsUnerLeft(B));
    printf("IsUnerRight(C) = %d\n", IsUnerRight(C));
    printf("\n");

    PrintPrefix(A);
    printf("\n\n");

    printf("NbElm(A) = %d\n", NbElm(A));
    printf("NbDaun(A) = %d\n", NbDaun(A));
    printf("\n");

    printf("Tinggi(A) = %d\n", Tinggi(A));
    printf("\n");

    printf("SearchX(A, 'E') = %d\n", SearchX(A, 'E'));
    printf("SearchX(A, 'Z') = %d\n", SearchX(A, 'Z'));
    printf("\n");

    UpdateX(&A, 'E', 'Z');
    PrintPrefix(A);
    printf("\n\n");

    printf("CountX(A, 'B') = %d\n", CountX(A, 'B'));
    printf("IsSkewLeft(A) = %d\n", IsSkewLeft(A));
    printf("IsSkewRight(A) = %d\n", IsSkewRight(A));
    printf("\n");

    printf("PrintPrefixRingkas(A):\n");
    PrintPrefixRingkas(A);
    printf("\n\n");

    printf("LevelX(A, 'D') = %d\n", LevelX(A, 'D'));
    printf("CountLevel(A, 2) = %d\n", CountLevel(A, 2));
    printf("PrintLevel(A, 2): ");
    PrintLevel(A, 2);
    printf("\n\n");

    printf("GetDaunTerkiri(A) = %c\n", GetDaunTerkiri(A));
    printf("FrekuensiX(A, 'B') = %.2f\n", FrekuensiX(A, 'B'));
    printf("CountVocal(A) = %d\n", CountVocal(A));
    printf("CountConsonant(A) = %d\n", CountConsonant(A));
    printf("PrintVocal(A): ");

    PrintVocal(A);
    printf("\n");
    
    printf("PrintConsonant(A): ");
    PrintConsonant(A);
    printf("\n");
    
    printf("Modus(A) = %c\n", Modus(A));
    printf("\n");

    printf("=== SELESAI ===\n");

    return 0;
}

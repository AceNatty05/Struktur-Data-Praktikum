/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124140146 Shafa Aqilla Zahira*/
/* Tanggal : 27 November 2025*/


#include "pohon1.c"

int main()
{//kamus
    bintree B;
    infotype M;
 //algirtma
    B = Tree('T',
             Tree('I',
                  Tree('N',NIL,NIL),
                  Tree('F',
                       Tree('O',NIL,NIL),
                       NIL)),
             Tree('R',
                  Tree('M',
                       Tree('A',NIL,NIL),
                       Tree('T',NIL,NIL)),
                  Tree('I',
                       NIL,
                       Tree('K',
                            NIL,
                            Tree('A',NIL,NIL))))
            );
    PrintPrefix(B);
	
    printf("\n========== PrintPrefix ==========\n");
    PrintPrefix(B);
    printf("\n");

    printf("\n========== GetLeft ==========\n");
    printf("left: %c\n", akar(GetLeft(B)));

    printf("\n========== GetRight ==========\n");
    printf("right: %c\n", akar(GetRight(B)));
    
    printf("\n========== IsEmptyTree ==========\n");
    if (IsEmptyTree(B)) {
     printf("pohon kosong\n");
    }
    else {
     printf("pohon tidak kosong\n");
    }

    printf("\n========== IsDaun ==========\n");
    if (IsDaun(B)) {
     printf("iya, itu daunn\n");
    }
    else {
     printf("bukan daun\n");
    }

    printf("\n========== IsBiner ==========\n");
    if (IsBiner(B)) {
     printf("iya, itu pohon biner\n");
    }
    else {
     printf("bukan pohon biner\n");
    }

    printf("\n========== IsUnerLeft ==========\n");
    if (IsUnerLeft(B)) {
     printf("pohon cuma punya subpohon kiri\n");
    }
    else {
     printf("tidak cuma punya subpohon kiri\n");
    }

    printf("\n========== IsUnerRight ==========\n");
    if (IsUnerRight(B)) {
     printf("pohon cuma punya subpohon kanan\n");
    }
    else {
     printf("tidak cuma punya subpohon kanan\n");
    }

    printf("\n========== NbElm ==========\n");
    printf("jumlah elemen: %d\n", NbElm(B));

    printf("\n========== NbDaun ==========\n");
    printf("jumlah daun: %d\n", NbDaun(B));

    printf("\n========== Tinggi ==========\n");
    printf("tinggi pohon: %d\n", Tinggi(B));

    printf("\n========== SeacrhX ==========\n");
    if (SearchX(B, 'M')) {
     printf ("true");
    }
    else {
     printf ("false");
    }

    return 0;
}

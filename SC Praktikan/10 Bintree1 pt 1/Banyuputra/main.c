/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : */
/* Tanggal : */

#include "pohon1.c"

int main()
{//kamus
    bintree B;
    bintree a, b, c, d, e;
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
	
    e = Tree('E',NIL,NIL);
     a = Tree('A', NIL, NIL);
     b = Tree('B', a, NIL);
     c = Tree('C', NIL, b);
     d = Tree('D', c, e);


     printf("\n");
     printf("\n");
     PrintPrefix(d);
     printf("\n");
     if (SearchX(d, 'z')) {
         printf("ditemukan\n");
     } else {
         printf("tidak ditemukan\n");
     }
     printf("\n");

     if (IsDaun(a)) {
         printf("daun\n");
     } else {
         printf("bukan daun\n");
     }
    printf("\n");

     if (IsBiner(d)) {
         printf("Biner\n");
     } else {
         printf("bukan Biner\n");
     }
    printf("\n");

    if (IsUnerLeft(d)) {
        printf("Uner Left\n");
    } else {
        printf("bukan Uner Left\n");
    }
    printf("\n");

    if (IsUnerRight(d)) {
        printf("Uner Right\n");
    } else {
        printf("bukan Uner Right\n");
    }
    printf("\n");
    
    NbElm(B);
    printf("\n");

    return 0;
}

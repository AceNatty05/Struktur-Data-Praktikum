/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : */
/* Tanggal : */

#include <stdio.h>
#include "pohon1.c"

int main()
{//kamus
    bintree P,a,b,c,d;
 //algirtma
    P = Tree('T',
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
    PrintPrefix(P);

    a = Tree('A', NIL, NIL);
    b = Tree('B', NIL, NIL);
    c = Tree('C', a, b);
    d = Tree('D', c, NIL);
    printf("\n");
    PrintPrefix(d);
    printf("\nTinggi pohon d: %d\n", Tinggi(d));
    printf("banyak elemen pohon P: %d\n", NbElm(P));
    printf("banyak daun pohon d: %d\n", NbDaun(d));
    printf("max dari 10 dan 20 adalah %d\n", max2(10,20));
    if(SearchX(P,'O')){
        printf("O ada di dalam pohon P\n");
    } else {
        printf("O tidak ada di dalam pohon P\n");
    }
    

    return 0;
}

/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : */
/* Tanggal : */

#include "pohon1.h"
#include "pohon1.c"


int main()
{//kamus
    bintree B;
    bintree a, b, c, d;

 //algirtma
    // B = Tree('T',
    //          Tree('I',
    //               Tree('N',NIL,NIL),
    //               Tree('F',
    //                    Tree('O',NIL,NIL),
    //                    NIL)),
    //          Tree('R',
    //               Tree('M',
    //                    Tree('A',NIL,NIL),
    //                    Tree('T',NIL,NIL)),
    //               Tree('I',
    //                    NIL,
    //                    Tree('K',
    //                         NIL,
    //                         Tree('A',NIL,NIL))))
    //         );
    // PrintPrefix(B);

	a = Tree('A', NIL, NIL);
    b = Tree('B', NIL, NIL);
    c = Tree('C', a, b);
    d = Tree('D', c, NIL);

    printf("\n");
    PrintPrefix(d);

    printf("NbDaun(d) = %d\n", NbDaun(d));  
}



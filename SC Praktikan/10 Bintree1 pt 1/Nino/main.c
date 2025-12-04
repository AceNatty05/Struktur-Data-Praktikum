/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060123130090 / Nathan Benigno Panda */
/* Tanggal : November 2025 */

#include <stdio.h>
#include <stdlib.h>
#include "pohon1.c"

int main()
{//kamus
    bintree B;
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
    printf("\nNbdaun = %d", NbDaun(B));
    printf("\nNbElm = %d", NbElm(B));
    printf("\nTinggi = %d", Tinggi(B));

    if (SearchX(B, 'Z')== true) {
     printf("\n True");
    }
    else {
     printf("\n false\n");
    }

    UpdateX(&B, "T", "Z");

    PrintPrefix(B);

    return 0;
}
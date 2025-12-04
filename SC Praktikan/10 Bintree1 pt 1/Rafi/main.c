/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124130071*/
/* Tanggal : 27 Nov 2025*/

#include "pohon1.h"

int main(){
//kamus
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
     printf("\nNBelement : %d", NbElm(B));
     printf("\nNBdaun : %d", NbDaun(B));
     printf("\nTinggi : %d", Tinggi(B));
     printf("\nApakah ada I dalam tree? ");
     if(SearchX(B, 'I')){
     printf("Ya ada I dalam tree");
	} else { printf("tidak");}
     printf("\nUpdateX Ganti semua A ke O");
     UpdateX(&B,'A', 'O');

    return 0;
}

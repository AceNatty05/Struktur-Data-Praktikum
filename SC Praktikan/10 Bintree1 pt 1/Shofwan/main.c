/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : */
/* Tanggal : */

#include <stdio.h>
#include <stdlib.h>
#include "pohon1.h"

int main(){
     //kamus
     bintree B;
     infotype i1, i2;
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
     printf("\nApakah Tree B kosong?\n");
     if(IsEmptyTree(B)){
          printf("ya\n");
     }else{
          printf("tidak\n");
     }
     printf("Jumlah elemen dari Tree B: %d\n", NbElm(B));
     printf("Jumlah elemen daun dari Tree B: %d\n", NbDaun(B));
     printf("Tinggi dari Tree B: %d\n", Tinggi(left(left(B))));
     printf("Masukkan infotype untuk mencari elemen di Tree B: ");
     scanf(" %c", &i1);
     if(SearchX(B, i1)){
          printf("infotype %c merupakan bagian dari Tree B\n");
     }else{
          printf("infotype %c merupakan bukan bagian dari Tree B\n");
     }printf("Masukkan 2 infotype untuk mengupdate seluruh X jadi Y: ");
     scanf(" %c %c", &i1, &i2);
     UpdateX(&B, i1, i2);
     PrintPrefixRingkas(B);
     return 0;
}

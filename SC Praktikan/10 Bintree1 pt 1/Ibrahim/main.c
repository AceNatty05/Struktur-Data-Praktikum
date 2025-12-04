/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124140140 / Muhammad Ibrahim Alghifari*/
/* Tanggal : 27 November 2025*/

#include "pohon1.c"

int main()
{//kamus
    bintree B;
    bintree P;
    bintree Z;
    bintree Y;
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
    printf("\n");
    P = Tree('A', Tree('B', NIL,NIL), Tree('C', NIL, NIL));
    PrintPrefix(P);
    printf("\nElemen Tree = %d", NbElm(B));
    printf("\nElemen Daun = %d", NbDaun(B));
    printf("\nElemen Daun = %d", NbDaun(P));
    printf("\nTinggi Pohon = %d", Tinggi(B));
    if (SearchX(B,'P'))
    {
     printf("\nKetemu ");
    }else
    {
     printf("\nnggak Ketemu");
    }
    
//     Z = Tree('A', NIL, NIL);
//     Y = GetLeft(Z);
//     if(IsEmptyTree(Y)) printf("kosong");
	
    return 0;
}

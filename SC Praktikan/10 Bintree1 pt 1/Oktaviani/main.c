/* File         : tree1.c */
/* Deskripsi    : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama   : 24060124120050 / Olivia Oktaviani */
/* Tanggal      : 27 November 2025 */

#include "tree1.c"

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
	
    printf("\n");
    printf("\n");
    printf("GetLeft(B) = %c\n", info(GetLeft(B)));
    printf("GetRight(B) = %c\n", info(GetRight(B)));
    printf("IsEmptyTree? %s\n", IsEmptyTree(B) ? "true" : "false");
    printf("NbElm(B) = %d\n", NbElm(B));
    printf("NbDaun(B) = %d\n", NbDaun(B));
    printf("Isdaun(B)? %s\n", IsDaun(B) ? "true" : "false");
    printf("IsBiner(B)? %s\n", IsBiner(B) ? "true" : "false");
    printf("IsUnerLeft(B)? %s\n", IsUnerLeft(B) ? "true" : "false");
    printf("IsUnerRight(B)? %s\n", IsUnerRight(B) ? "true" : "false");

    if (IsSkewLeft(B)) {
        printf("pohon condong kiri\n");
    } else {
        printf("bukan pohon condong kiri\n");
    }

    return 0;
}


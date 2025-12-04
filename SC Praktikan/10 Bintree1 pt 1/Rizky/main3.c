/* File : main.c */
/* Deskripsi : test case buat list3 */
/* NIM & Nama : 24060124120001 - Rizky Saefirdaus*/
/* Tanggal : 13-11-2025 */

#include "list3.c"
#include <stdio.h>
#include <stdlib.h>

int main() {
    //kamus
    address P, loc;
    char A;
    List3 L1, L2, L3, L4;
    infotype V;

    //algoritma
    CreateList(&L1);
    PrintList(L1);
    printf("\nApakah List1 kosong?\n");
    if(IsEmptyList(L1)){
        printf("Iya\n");
    }else{
        printf("Tidak\n");
    }

    PrintList(L1); 
    printf("Jumlah elemen L1: %d\n", NbElm(L1));

    InsertVFirst(&L1, 'A');
    InsertVFirst(&L1, 'B');
    InsertVFirst(&L1, 'C');
    InsertVFirst(&L1, 'D');

    InsertVLast(&L1, 'X');
    InsertVLast(&L1, 'Y');
    InsertVLast(&L1, 'Z');
    PrintList(L1);

    printf("\n");
    DeleteVFirst(&L1, &V);
    printf("Elemen dihapus: %c", V);
    PrintList(L1);

    DeleteVLast(&L1, &V);
    printf("Elemen dihapus: %c", V);
    PrintList(L1);

    printf("\nSearchX 'B'\n");
    SearchX(L1, 'B', &loc);
    if (loc != NIL) {
        printf("Elemen 'B' ditemukan di alamat: %p\n", loc);
    } else {
        printf("Elemen 'B' tidak ditemukan\n");
    }

    printf("\nDeleteX 'B'\n");
    DeleteX(&L1, 'B');
    PrintList(L1);

    printf("\nUpdateX 'A' jadi 'M'\n");
    UpdateX(&L1, 'A', 'M');
    PrintList(L1);

    printf("\nInvers List\n");
    Invers(&L1);
    PrintList(L1);

    printf("\nInsertVAfterX 'M' disisipkan 'O'\n");
    InsertVAfterX(&L1, 'M', 'O');
    PrintList(L1);

    InsertVLast(&L1, 'M'); 
    PrintList(L1);

    printf("Jumlah kemunculan 'M': %d\n", CountX(L1, 'M'));
    printf("Frekuensi kemunculan 'M': %.2f\n", FrekuensiX(L1, 'M'));
    printf("Modus (Elemen terbanyak): %c\n", Modus(L1));

    printf("\nCopyList L1 ke L4\n");
    CreateList(&L4); 
    CopyList(L1, &L4);
    printf("List L4 (Hasil Copy): ");
    PrintList(L4);

    printf("\nSplitList L1 menjadi L2 dan L3\n");
    SplitList(L1, &L2, &L3);
    
    printf("L1 Awal: ");
    PrintList(L1);
    
    printf("L2 (Bagian 1): ");
    PrintList(L2);
    
    printf("L3 (Bagian 2): ");
    PrintList(L3);

    return 0;
}
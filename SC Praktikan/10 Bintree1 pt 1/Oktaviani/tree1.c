/* File         : tree1.c */
/* Deskripsi    : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama   : 24060124120050 / Olivia Oktaviani */
/* Tanggal      : 27 November 2025 */

#include "tree1.h"

bintree AlokasiTree(infotype E) {
    //kamus lokal
    bintree P;
    //algoritma
    P = (bintree)malloc(sizeof(node));
    if (P != NIL) {
        info(P) = E;
        left(P) = NIL;
        right(P) = NIL;
    }
    return P;
}

/* procedure Dealokasi (input/output P:bintree) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke sistem  
	Proses: Melakukan pengembalian bintree P} */
void Dealokasi (bintree *P){
    /* Kamus Lokal */

    /* Algoritma */
    if(P != NIL){
        left(*P) = NIL;
        right(*P) = NIL;
    }
    free(*P);
    *P = NIL;
}

bintree Tree (infotype akar, bintree left, bintree right) {
    //kamus lokal
    bintree P;
    //algoritma
    P = AlokasiTree(akar);
    if (P != NIL) {
        left(P) = left;
        right(P) = right;
    }
    return P;
}

void PrintPrefix(bintree P) {
    //kamus lokal
    
    //algoritma 
    if (P == NIL) {
        printf("()");
    } else {
        printf("%c(",info(P));
        PrintPrefix(left(P));
        printf(",");
        PrintPrefix(right(P));
        printf(")");
    }
}

/****** SELEKTOR *****/
/*function GetLeft (P : BinTree) -> BinTree
{ Mengirimkan Anak Kiri pohon biner P }*/
bintree GetLeft(bintree P) {
    //kamus lokal

    //algoritma
    return left(P);
}

/*function GetRight (P : BinTree) -> BinTree
{ Mengirimkan Anak Kanan pohon biner P }*/
bintree GetRight(bintree P) {
    //kamus lokal

    //algoritma
    return right(P);
}

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree) --> boolean 
   {mengembalikan true bila bintree L kosong} */
boolean IsEmptyTree (bintree P) {
    //kamus lokal

    //algoritma
    return (P == NIL);
}

/* function IsDaun (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun(bintree P) {
    //kamus lokal

    //algoritma
    if (!IsEmptyTree(P)) {
        return (left(P) == NIL) && (right(P) == NIL);
    } else {
        return false;
    }
}

/* function IsBiner (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner(bintree P) {
    //kamus lokal

    //algoritma
    if (!IsEmptyTree(P)) {
        return (left(P) != NIL) && (right(P) != NIL);
    } else {
        return false;
    }
}

/* function IsUnerLeft(P:BinTree)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft(bintree P) {
    //kamus lokal

    //algoritma
    if (!IsEmptyTree(P)) {
        return (left(P) != NIL) && (right(P) == NIL);
    } else {
        return false;
    }
}

/* function IsUnerRight(P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight(bintree P) {
    //kamus lokal

    //algoritma
    if (!IsEmptyTree(P)) {
        return (left(P) == NIL) && (right(P) != NIL);
    } else {
        return false;
    }
}

/* function NbElm(P:bintree) --> integer
{ menghitung banyaknya elemen bintree P} */
int NbElm(bintree P) {
    //kamus lokal
    int nL, nR;
    //algoritma
    if (IsEmptyTree(P)) {
        return 0;
    } else {
        nL = NbElm(left(P));
        nR = NbElm(right(P));
        return 1 + nL + nR;
    }
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun(bintree P) {
    //kamus lokal
    int nL, nR;
    //algoritma
    if (IsEmptyTree(P)) {
        return 0;
    } else if (IsDaun(P)) {
        return 1;
    } else {
        nL = NbDaun(left(P));
        nR = NbDaun(right(P));
        return nL + nR;
    }
}

/*function IsSkewLeft (P : BinTree)-> boolean 
{ Mengirim true jika P adalah pohon condong kiri } */
boolean IsSkewLeft (bintree P) {
    // kamus lokal

    //algoritma
    if(IsEmptyTree(P)){
        return true;
    } else if (IsDaun(P)){
        return true;
    } else if (IsUnerLeft(P)){
        return IsSkewLeft(left(P));
    }else{
        return false;
    }
}
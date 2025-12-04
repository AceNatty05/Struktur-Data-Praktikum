/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : */
/* Tanggal : */

#include "pohon1.h"
#include <stdio.h>
#include <stdlib.h>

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
void DealokasiTree (bintree *P){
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

/* function NbElm(P:bintree) --> integer
{ menghitung banyaknya elemen bintree P} */
// kamus lokal
// algoritma
int NbElm(bintree P){
    if (P == NIL) {
        return 0;
    }
    else{
        return 1 + NbElm(left(P)) + NbElm(right(P));
    }
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
// kamus lokal
// algoritma
int NbDaun(bintree P){
    if (P == NIL) {
        return 0;
    }
    else{
        int akulapar = 0;

        if (left(P) == NIL && right(P) == NIL){
            akulapar = akulapar + 1;
        }
        else {
            akulapar = akulapar + 0;
        }
        akulapar = akulapar + NbDaun(left(P)) + NbDaun(right(P));
        return akulapar;
    }
}

/*** PENCARIAN ***/
/*function SearchX(P:BinTree, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchX(bintree P, infotype X){
    if (P == NIL){
        return false;
    }
    else if (info(P) == X){
        return true;
    }
    else{
        return SearchX(left(P),X) || SearchX(right(P),X);
    }
}

int CountX(bintree P, infotype X){
    if (P == NIL) {
        return 0;
    } 
    else {
        int count = 0;

        if (info(P) == X) {
            count = 1;
        } else {
            count = 0;
        }
        count = count + CountX(left(P), X) + CountX(right(P), X);
        return count;
    }
}




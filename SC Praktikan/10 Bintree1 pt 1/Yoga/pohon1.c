/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama  : 24060124130077 - Laurensius Brian Prayoga*/
/* Tanggal   : 27 November 2025 - 13:27 WIB*/

#include <stdio.h>
#include <stdlib.h>
#include "pohon1.h"
#include "boolean.h"
 
/************************ PROTOTYPE ************************/
/*OPERATOR ALOKASI*/
/****************** Manajemen Memori ******************/
/* function AlokasiTree( E: infotype)-> bintree */
/* {menghasilkan alokasi memori pohon dengan info=E, left=NIL, right=NIL  } */
bintree AlokasiTree(infotype E){ //representasi fisik fungsi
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
 
/* procedure DealokasiTree (input/output P:bintree) */ 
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

/********** PEMBUATAN bintree KOSONG ***********/
/* function Tree(Akar:infotype, Left:BinTree, Right:BinTree)-> BinTree
{ Menghasilkan sebuah pohon biner dari Akar, Left, dan Right, jika alokasi berhasil, atau pohon kosong (Nil) jika alokasi gagal }*/
/*representasi logik fungsi*/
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

/****** SELEKTOR *****/
/*Function GeatAkar (P : BinTree) -> Infotype
{ Mengirimkan nilai Akar pohon biner P }*/
infotype GetAkar(bintree P){
  /*Kamus Lokal*/

  /*Algoritma*/
  return akar(P);
}

/*function GetLeft (P : BinTree) -> BinTree
{ Mengirimkan Anak Kiri pohon biner P }*/
bintree GetLeft(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    return left(P);
}

/*function GetRight (P : BinTree) -> BinTree
{ Mengirimkan Anak Kanan pohon biner P }*/
bintree GetRight(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    return right(P);
}

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree) --> boolean 
   {mengembalikan true bila bintree L kosong} */
boolean IsEmptyTree (bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    return P == NIL;
}

/* function IsDaun (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    return P != NIL && (left(P) == NIL && right(P) == NIL);
}

/* function IsBiner (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    return P != NIL && (left(P) != NIL && right(P) != NIL);
}

/* function IsUnerLeft(P:BinTree)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    return P != NIL && (left(P) != NIL && right(P) == NIL);
}

/* function IsUnerRight(P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    return P != NIL && (left(P) == NIL && right(P) != NIL);
}

/*PENELUSURAN*/
/* procedure PrintPrefix(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier lengkap} */
/*contoh: A(B(( ),D(( ),( ))),C(( ),( )))*/
void PrintPrefix(bintree P) {
    //kamus lokal
    
    //algoritma 
    if (IsEmptyTree(P)) {
        printf("()");
    } 
    else {
        printf("%c(",info(P));
        PrintPrefix(left(P));
        printf(",");
        PrintPrefix(right(P));
        printf(")");
    }
}

/* function NbElm(P:bintree) --> integer
{ menghitung banyaknya elemen bintree P} */
int NbElm(bintree P){
    /*Kamus Lokal*/
    int count;

    /*Algoritma*/
    count = 0;

    if (!IsEmptyTree(P)) {
        if (IsBiner(P)) {
            count = 1 + NbElm(left(P)) + NbElm(right(P));
        }
        else if (IsUnerLeft(P)){
            count = 1 + NbElm(left(P));    
        }
        else if (IsUnerRight(P)) {
            count = 1 + NbElm(right(P));
        }
        else{
            count = 1;
        }
    }
    return count;
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun(bintree P){
    /*Kamus Lokal*/
    int count;

    /*Algoritma*/
    count = 0;

    if (!IsEmptyTree(P)) {
        if (IsDaun(P)){
            count = 1;
        }
        else{
            count = NbDaun(left(P)) + NbDaun(right(P));
        }
    }
    return count;
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int max2(int a, int b){
    /*Kamus Lokal*/

    /*Algoritma*/
    if (a > b) {
        return a;
    } 
    else {
        return b;
    }
    
}

/* function Tinggi(P:BinTree)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen yaitu 0 }*/
int Tinggi(bintree P){
    /*Kamus Lokal*/
    int height;

    /*Algoritma*/
    if (P == NIL) {
        height = -1;
    } 
    else {
        height = 1 + max2(Tinggi(left(P)), Tinggi(right(P)));
    }
    return height;
}

/*** PENCARIAN ***/
/*function SearchX(P:BinTree, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchX(bintree P, infotype X){
    /*Kamus Lokal*/
    boolean found;

    /*Algoritma*/
    if (!IsEmptyTree(P) && !found){
        if (akar(P) == X){
            found = true;
        }
        else{
            if(!IsEmptyTree(left(P)) && !found){
                SearchX(left(P), X);
            }
            if(!IsEmptyTree(right(P)) && !found){
                SearchX(right(P), X);
            }
        }
    }
    if (IsEmptyTree(P)){
        found = false;
    }
    return found;
}

/*** MANIPULASI ELEMEN bintree ***/
/*Procedure UpdateX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi Y}*/
void UpdateX(bintree *P, infotype X, infotype Y){
    /*Kamus Lokal*/
    boolean found;

    /*Algoritma*/
    if (!IsEmptyTree(*P) && !found){
        if (akar(*P) == X){
            akar(*P) = Y;
            found = true;
        }
        else{
            if(!IsEmptyTree(left(*P)) && !found){
                UpdateX(&left(*P), X, Y);
            }
            if(!IsEmptyTree(right(*P)) && !found){
                UpdateX(&right(*P), X, Y);
            }
        }
    }
    if (IsEmptyTree(*P)){
        found = false;
    }
}
 
/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/

/*function CountX(P:BinTree, X:infotype) -> integer 
{ Mengirimkan banyaknya node dari P yang bernilai X }*/
int CountX(bintree P, infotype X){
    /*Kamus Lokal*/

    /*Algoritma*/
    if(IsEmptyTree(P)) return 0;
    return (info(P) == X) + CountX(left(P), X) + CountX(right(P), X);
    
}

/*function IsSkewLeft (P : BinTree)-> boolean 
{ Mengirim true jika P adalah pohon condong kiri } */
boolean IsSkewLeft (bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*function IsSkewRight (P : BinTree) -> boolean
{ Mengirim true jika P adalah pohon condong kanan }*/
boolean IsSkewRight (bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/* procedure PrintPrefixRingkas(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier ringkas} */
/*contoh: A(B(( ),D),C)*/
void PrintPrefixRingkas(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*function LevelX(P:BinTree, X:infotype)-> integer
{ Mengirimkan level dari node X yang merupakan salah satu simpul dari pohon biner P. Akar(P) level-nya adalah 1. Pohon P tidak kosong. }*/
int LevelX(bintree P, infotype X){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*function CountLevel(P:BinTree, T:integer)-> integer
{ menghitung banyaknya node pada tingkat T. }*/
int CountLevel(bintree P, int T){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*procedure PrintLevel( input P:bintree, input N: integer )
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N}*/
void PrintLevel(bintree P, int N){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*function GetDaunTerkiri(bintree P)-> infotype 
{mengembalikan nilai info daun terkiri, bila tidak ada, hasilnya '#' }*/
infotype GetDaunTerkiri(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*function FrekuensiX(P:bintree, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran bintree P }*/
float FrekuensiX(bintree P, infotype X){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*function CountVocal(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam bintree P}*/
int CountVocal(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*procedure PrintVocal( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf vokal dalam bintree P}*/
void PrintVocal(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*function CountConsonant(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf konsonan dalam bintree L}*/
int CountConsonant(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*procedure PrintConsonant( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf konsonan dalam bintree P}*/
void PrintConsonant(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*function Modus(P:bintree) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam bintree L}*/
char Modus(bintree P){
    /*Kamus Lokal*/

    /*Algoritma*/
    
}

/*Procedure DeleteTree(input P: bintree)
{I.S.: -  
 F.S.: Seluruh elemen tree terhapus
 Proses : Menghapus keseluruhan elemen tree. Khusus driver }*/
void DeleteTree(bintree *P){

}
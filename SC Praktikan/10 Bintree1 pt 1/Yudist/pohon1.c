/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : */
/* Tanggal : */

#include "pohon1.h"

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

/****** SELEKTOR *****/
/*function GetLeft (P : BinTree) -> BinTree
{ Mengirimkan Anak Kiri pohon biner P }*/
bintree GetLeft(bintree P){
    return left(P);
}

/*function GetRight (P : BinTree) -> BinTree
{ Mengirimkan Anak Kanan pohon biner P }*/
bintree GetRight(bintree P){
    return right(P);
}

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree) --> boolean 
   {mengembalikan true bila bintree L kosong} */
boolean IsEmptyTree (bintree P){
    return (P == NIL);
}

/* function IsDaun (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun(bintree P){
    return (P != NIL && left(P) == NIL && right(P) == NIL);
}

/* function IsBiner (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner(bintree P){
    return (P != NIL && left(P) != NIL && right(P) != NIL);
}

/* function IsUnerLeft(P:BinTree)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft(bintree P){
    return (P != NIL && left(P) != NIL && right(P) == NIL);
}

/* function IsUnerRight(P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight(bintree P){
    return (P != NIL && left(P) == NIL && right(P) != NIL);
}


/* function NbElm(P:bintree) --> integer
{ menghitung banyaknya elemen bintree P} */
int NbElm(bintree P){
    //kamus lokal
    int count;
    //algoritma
    if (P == NIL) {
        count = 0;
    } else {
        count = 1 + NbElm(left(P)) + NbElm(right(P));
    }
    return count;
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun(bintree P){
    //kamus lokal
    int count;
    //algoritma
    if (P == NIL) {
        count = 0;
    } else if (IsDaun(P)) {
        count = 1;
    } else {
        count = NbDaun(left(P)) + NbDaun(right(P));
    }
    return count;
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int max2(int a, int b){
    //Kamus Lokal
    //Algoritma
    if (a >= b) {
        return a;
    } else {
        return b;
    }
}

/* function Tinggi(P:BinTree)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen yaitu 0 }*/
int Tinggi(bintree P){
    //kamus lokal
    int h;
    //algoritma
    if (IsEmptyTree(P)) {
        h = -1;
    } else {
        h = 1 + max2(Tinggi(left(P)), Tinggi(right(P)));
    }
    return h;
}

/*** PENCARIAN ***/
/*function SearchX(P:BinTree, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchX(bintree P, infotype X){
    //kamus lokal
    boolean foundLeft, foundRight;
    //algoritma
    if (P == NIL) {
        return false;
    } else if (info(P) == X) {
        return true;
    } else {
        foundLeft = SearchX(left(P), X);
        if (foundLeft) {
            return true;
        } else {
            foundRight = SearchX(right(P), X);
            return foundRight;
        }
    }
}

/*** MANIPULASI ELEMEN bintree ***/
/*Procedure UpdateX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi Y}*/
void UpdateX(bintree *P, infotype X, infotype Y){
    //kamus lokal

    boolean found;
    //algoritma
    found = false;
    if (IsEmptyTree(*P) && !found){
        if(info(*P) == X){
            info(*P) = Y;
            found = true;
        } else {
            UpdateX(&left(*P), X, Y);
            UpdateX(&right(*P), X, Y);
        }
    }
    if(P == NIL){
        found = false;
    }
}

/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/

/*function CountX(P:BinTree, X:infotype) -> integer 
{ Mengirimkan banyaknya node dari P yang bernilai X }*/
int CountX(bintree P, infotype X){
    //kamus lokal
    int count;
    //algoritma
    if (P == NIL) {
        count = 0;
    } else {
        count = ((info(P) == X) ? 1 : 0) + CountX(left(P), X) + CountX(right(P), X);
    }
    return count;
}

/*function IsSkewLeft (P : BinTree)-> boolean 
{ Mengirim true jika P adalah pohon condong kiri } */
boolean IsSkewLeft (bintree P){
    //kamus lokal

    //algoritma
    if (IsEmptyTree(P)) {
        return true;
    } else if (right(P) != NIL) {
        return false;
    } else {
        return IsSkewLeft(left(P));
    }
}

/*function IsSkewRight (P : BinTree) -> boolean
{ Mengirim true jika P adalah pohon condong kanan }*/
boolean IsSkewRight (bintree P){
    //kamus lokal

    //algoritma
    if (IsEmptyTree(P)) {
        return true;
    } else if (left(P) != NIL) {
        return false;
    } else {
        return IsSkewRight(right(P));
    }
}

/* Procedure DeleteBalanced(input/output P: bintree, output Z: infotype) */
/* { Menghapus elemen secara seimbang dari pohon biner P, elemen yang dihapus disimpan di Z } */
void DeleteBalanced(bintree *P, infotype *Z) {
    /* Kamus Lokal */
    bintree temp;

    /* Algoritma */
    if (IsEmptyTree(*P)) {
        printf("Pohonnya udah ketebang duluan nih bos\n");
        return;
    } else if (IsDaun(*P)) {
        *Z = info(*P);
        Dealokasi(&*P);
    } else {
        if (NbElm(GetLeft(*P)) >= NbElm(GetRight(*P))) {
            DeleteBalanced(&left(*P), Z);
        } else {
            DeleteBalanced(&right(*P), Z);
        }
    }
}

/* Procedure DeleteTree(input/output P: bintree)
 { Menghapus seluruh pohon dari daun ke akar, melakukan dealokasi setiap node } */
void DeleteTree(bintree *P){
    /* Algoritma */
    if (!IsEmptyTree(*P)) {
        if(IsDaun(*P)){
            Dealokasi(&*P);
        } else{
            DeleteTree(&left(*P));
            DeleteTree(&right(*P));
            Dealokasi(&*P);
        }
    }
}

/* Fungsi CopyTree(P: bintree) -> bintree
 { Membuat salinan dari pohon biner P dan mengembalikannya } */
bintree CopyTree(bintree P){
    /* Kamus Lokal */
    bintree newTree;

    /* Algoritma */
    if (P == NIL) {
        return NIL;
    } else {
        newTree = Alokasi(info(P));
        left(newTree) = CopyTree(left(P));
        right(newTree) = CopyTree(right(P));
        return newTree;
    }
}

/* procedure PrintPrefixRingkas(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier ringkas} */
/*contoh: A(B(( ),D),C)*/
void PrintPrefixRingkas(bintree P);

/*function LevelX(P:BinTree, X:infotype)-> integer
{ Mengirimkan level dari node X yang merupakan salah satu simpul dari pohon biner P. Akar(P) level-nya adalah 1. Pohon P tidak kosong. }*/
int LevelX(bintree P, infotype X);

/*function CountLevel(P:BinTree, T:integer)-> integer
{ menghitung banyaknya node pada tingkat T. }*/
int CountLevel(bintree P, int T);

/*procedure PrintLevel( input P:bintree, input N: integer )
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N}*/
void PrintLevel(bintree P, int N);

/*function GetDaunTerkiri(bintree P)-> infotype 
{mengembalikan nilai info daun terkiri, bila tidak ada, hasilnya '#' }*/
infotype GetDaunTerkiri(bintree P);

/*function FrekuensiX(P:bintree, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran bintree P }*/
float FrekuensiX(bintree P, infotype X);

/*function CountVocal(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam bintree P}*/
int CountVocal(bintree P);

/*procedure PrintVocal( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf vokal dalam bintree P}*/
void PrintVocal(bintree P);

/*function CountConsonant(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf konsonan dalam bintree L}*/
int CountConsonant(bintree P);

/*procedure PrintConsonant( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf konsonan dalam bintree P}*/
void PrintConsonant(bintree P);

/*function Modus(P:bintree) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam bintree L}*/
char Modus(bintree P);

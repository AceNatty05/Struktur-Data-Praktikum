/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124140155 Revalina Salwa Aliya W.P*/
/* Tanggal : 27/11/25*/

#include "pohon1 .h"

/************************ PROTOTYPE ************************/
/*OPERATOR ALOKASI*/
/****************** Manajemen Memori ******************/
/* function AlokasiTree( E: infotype)-> bintree */
/* {menghasilkan alokasi memori pohon dengan info=E, left=NIL, right=NIL  } */
bintree AlokasiTree(infotype E){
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
    //algoritma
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
bintree Tree (infotype akar, bintree left, bintree right){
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
/*function GetLeft (P : BinTree) -> BinTree
{ Mengirimkan Anak Kiri pohon biner P }*/
bintree GetLeft(bintree P){
    //algoritma
    return left(P);
}

/*function GetRight (P : BinTree) -> BinTree
{ Mengirimkan Anak Kanan pohon biner P }*/
bintree GetRight(bintree P){
    //algoritma
    return right(P);
}

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree) --> boolean 
   {mengembalikan true bila bintree L kosong} */
boolean IsEmptyTree (bintree P){
    //algoritma
    return (P == NIL);
}

/* function IsDaun (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun(bintree P){
    //algoritma
    return (P != NIL && left(P)==NIL && right(P)==NIL);
}

/* function IsBiner (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner(bintree P){
    //algoritma
    return (P != NIL && left(P)!=NIL && right(P)!=NIL);
}

/* function IsUnerLeft(P:BinTree)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft(bintree P){
    //algoritma
    return (P != NIL && left(P)!=NIL && right(P)==NIL);
}

/* function IsUnerRight(P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight(bintree P){
    //algoritma
    return (P != NIL && left(P)!=NIL && right(P)==NIL);
}

/*PENELUSURAN*/
/* procedure PrintPrefix(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier lengkap} */
/*contoh: A(B(( ),D(( ),( ))),C(( ),( )))*/
void PrintPrefix(bintree P){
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
int NbElm(bintree P){
    //algoritma
    if (P == NIL) return 0;
    else return 1 + NbElm(left(P)) + NbElm(right(P));
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun(bintree P){
    //algoritma
    if (P == NIL) return 0;
    if (IsDaun(P)) return 1;
    return NbDaun(left(P)) + NbDaun(right(P));
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int max2(int a, int b){
    //algoritma
    return (a > b) ? a : b;
}

/* function Tinggi(P:BinTree)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen yaitu 0 }*/
int Tinggi(bintree P){
    //kamus
    int L, R;
    //algoritma
    if (P == NIL) return -1;
    L = Tinggi(left(P));
    R = Tinggi(right(P));
    return 1 + max2(L, R);
}

/*** PENCARIAN ***/
/*function SearchX(P:BinTree, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchX(bintree P, infotype X){
    //algoritma
    if (P == NIL) return false;
    if (info(P) == X) return true;
    return SearchX(left(P), X) || SearchX(right(P), X);
}

/*** MANIPULASI ELEMEN bintree ***/
/*Procedure UpdateX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi Y}*/
void UpdateX(bintree *P, infotype X, infotype Y){
    //algoritma
    if (*P != NIL){
        if (info(*P) == X) info(*P) = Y;
        UpdateX(&left(*P), X, Y);
        UpdateX(&right(*P), X, Y);
    }
}

/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/

/*function CountX(P:BinTree, X:infotype) -> integer 
{ Mengirimkan banyaknya node dari P yang bernilai X }*/
int CountX(bintree P, infotype X){
    //algoritma
    if (P == NIL) return 0;
    return (info(P)==X) + CountX(left(P), X) + CountX(right(P), X);
}

/*function IsSkewLeft (P : BinTree)-> boolean 
{ Mengirim true jika P adalah pohon condong kiri } */
boolean IsSkewLeft (bintree P){
    //algoritma
    if (P == NIL) return true;
    if (right(P) != NIL) return false;
    return IsSkewLeft(left(P));
}

/*function IsSkewRight (P : BinTree) -> boolean
{ Mengirim true jika P adalah pohon condong kanan }*/
boolean IsSkewRight (bintree P){
    //algoritma
    if (P == NIL) return true;
    if (left(P) != NIL) return false;
    return IsSkewRight(right(P));
}

/* procedure PrintPrefixRingkas(input P:bintree)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P secara prefix linier ringkas} */
/*contoh: A(B(( ),D),C)*/
void PrintPrefixRingkas(bintree P){
    //algoritma
    if (P == NIL){
        printf("( )");
    }
    else {
        printf("%c", info(P));

        if (IsDaun(P)){
            return;
        }
        printf("(");
        PrintPrefixRingkas(left(P));
        printf(",");
        PrintPrefixRingkas(right(P));
        printf(")");
    }
}

/*function LevelX(P:BinTree, X:infotype)-> integer
{ Mengirimkan level dari node X yang merupakan salah satu simpul dari pohon biner P. Akar(P) level-nya adalah 1. Pohon P tidak kosong. }*/
int LevelX(bintree P, infotype X){
    //kamus
    int L, R;
    //algoritma
    if (P == NIL) return -999;
    if (info(P)==X) return 1;

    L = LevelX(left(P), X);
    if (L > 0) return L + 1;

    R = LevelX(right(P), X);

    if (R > 0) return R + 1;
    return -999;
}

/*function CountLevel(P:BinTree, T:integer)-> integer
{ menghitung banyaknya node pada tingkat T. }*/
int CountLevel(bintree P, int T){
    //algoritma
    if (P == NIL) return 0;
    if (T == 1) return 1;
    return CountLevel(left(P), T-1) + CountLevel(right(P), T-1);
}

/*procedure PrintLevel( input P:bintree, input N: integer )
{I.S. L terdefinisi; F.S. :-}
{ menampilkan info semua elemen bintree P pada generasi/level N}*/
void PrintLevel(bintree P, int N){
    //algoritma
    if (P == NIL) return;
    if (N == 1) printf("%c ", info(P));
    else {
        PrintLevel(left(P), N-1);
        PrintLevel(right(P), N-1);
    }
}

/*function GetDaunTerkiri(bintree P)-> infotype 
{mengembalikan nilai info daun terkiri, bila tidak ada, hasilnya '#' }*/
infotype GetDaunTerkiri(bintree P){
    //kamus
    infotype L;
    //algoritma
    if (P == NIL) return '#';
    if (IsDaun(P)) return info(P);
    L = GetDaunTerkiri(left(P));
    if (L != '#') return L;
    return GetDaunTerkiri(right(P));
}

/*function FrekuensiX(P:bintree, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran bintree P }*/
float FrekuensiX(bintree P, infotype X){
    //kamus
    int total, hitung;
    //algoritma
    total = NbElm(P);
    hitung = CountX(P, X);
    if (total == 0) return 0;
    return (float)hitung / total;
}

/*function CountVocal(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf vokal dalam bintree P}*/
int CountVocal(bintree P){
    //kamus
    char x;
    //algoritma
    if (P == NIL) return 0;
    x = info(P);
    return ((x=='A'||x=='I'||x=='U'||x=='E'||x=='O') ? 1 : 0)
        + CountVocal(left(P))
        + CountVocal(right(P));
}

/*procedure PrintVocal( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf vokal dalam bintree P}*/
void PrintVocal(bintree P){
    //kamus
    char x;
    //algoritma
    if (P != NIL){
        x = info(P);
        if (x=='A'||x=='I'||x=='U'||x=='E'||x=='O') printf("%c ", x);
        PrintVocal(left(P));
        PrintVocal(right(P));
    }
}

/*function CountConsonant(P:bintree) -> integer */
/*{ mengembalikan banyaknya kemunculan huruf konsonan dalam bintree L}*/
int CountConsonant(bintree P){
    //kamus
    char x;
    //algoritma
    if (P == NIL) return 0;
    x = info(P);
    return ((x!='A'&&x!='I'&&x!='U'&&x!='E'&&x!='O') ? 1 : 0)
        + CountConsonant(left(P))
        + CountConsonant(right(P));
}

/*procedure PrintConsonant( input P:bintree) */
/*{ I.S.: P terdefinisi; F.S.: -
Proses: menampilkan semua huruf konsonan dalam bintree P}*/
void PrintConsonant(bintree P){
    //kamus
    char x;
    //algoritma
    if (P != NIL){
        x = info(P);
        if (x!='A'&&x!='I'&&x!='U'&&x!='E'&&x!='O') printf("%c ", x);
        PrintConsonant(left(P));
        PrintConsonant(right(P));
    }
}

/*function Modus(P:bintree) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam bintree L}*/
char Modus(bintree P){
    //kamus
    int maxFreq = 0;
    char mode = '#';
    char c;
    //algoritma
    for (c='A'; c<='Z'; c++){
        int f = CountX(P, c);
        if (f > maxFreq){
            maxFreq = f;
            mode = c;
        }
    }
    return mode;
}

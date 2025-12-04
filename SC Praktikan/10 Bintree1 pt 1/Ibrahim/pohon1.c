/* File : pohon1.c */
/* Deskripsi : ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124140140 / Muhammad Ibrahim Alghifari*/
/* Tanggal : 27 November 2025*/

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

/* procedure DealokasiTree (input/output P:bintree) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke sistem  
	Proses: Melakukan pengembalian bintree P} */
void DealokasiTree (bintree *P){
    //Kamus Lokal
    //Algortima
    if (*P != NIL)
    {
        left(*P)= NIL;
        right(*P) = NIL;
    }
    *P = NIL;
    free(*P);
    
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
bintree GetLeft(bintree P){
    //Kamus Lokal
    //Algoritma
    return left(P);
}

/*function GetRight (P : BinTree) -> BinTree
{ Mengirimkan Anak Kanan pohon biner P }*/
bintree GetRight(bintree P){
    //Kamus Lokal
    //Algoritma
    return right(P);
}

/****************** PREDIKAT ******************/
/* function IsEmptyTree(P:bintree) --> boolean 
   {mengembalikan true bila bintree L kosong} */
boolean IsEmptyTree (bintree P){
    //Kamus Lokal
    //Algoritma
    return P == NIL;
}

/* function IsDaun (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong, namun anak kiri dan anak kanan kosong} */
boolean IsDaun(bintree P){
    //Kamus Lokal
    //Algoritma
    return P != NIL && (right(P) == NIL && left(P) == NIL);
}

/* function IsBiner (P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon biner: mempunyai subpohon kiri dan subpohon kanan}*/
boolean IsBiner(bintree P){
    //kamus Lokal
    //Algoritma
    return P != NIL && (right(P) != NIL && left(P) != NIL);
}

/* function IsUnerLeft(P:BinTree)-> boolean
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerleft: hanya mempunyai subpohon kiri } */
boolean IsUnerLeft(bintree P){
    //kamus Lokal
    //Algoritma
    return P != NIL && (right(P) == NIL && left(P) != NIL);    
}

/* function IsUnerRight(P:BinTree)-> boolean 
{ Mengirimkan true jika pohon biner tidak kosong P adalah pohon unerright: hanya mempunyai subpohon kanan}*/
boolean IsUnerRight(bintree P){
    //kamus Lokal
    //Algoritma
    return P != NIL && (right(P) != NIL && left(P) == NIL);      
}

/* function NbElm(P:bintree) --> integer
{ menghitung banyaknya elemen bintree P} */
int NbElm(bintree P){
    //Kamus Lokal
    int count;
    //Algoritma
    count = 0;
    if (IsEmptyTree(P))
    {
        return 0;
    }else
    {
        if (IsBiner(P))
        {
            count = count + 1 + NbElm(left(P)) + NbElm (right(P));
        }else if (IsUnerLeft(P))
        {
            count = count + 1 + NbElm(left(P));
        }else if (IsUnerRight)
        {
            count = count + 1 + NbElm(right(P));
        }

    }

    return count;   
}

/* function NbDaun(P:BinTree)-> integer
{ Mengirimkan banyaknya daun (node) pohon biner P }*/
int NbDaun(bintree P){
    //Kamus Lokal
    int count;
    //Algoritma
    count = 0;
    if (IsEmptyTree(P))
    {
        return 0;
    }else
    {
        if (IsDaun(P))
        {
            count += 1;
        }else
        {
            if (IsBiner(P))
            {
                count = count + NbDaun(left(P)) + NbDaun(right(P));

            }else if (IsUnerLeft)
            {
                count = count + NbDaun(left(P));

            }else if (IsUnerRight(P))
            {
                count = count + NbDaun(right(P));
            }
            
            
            
        }
        return count;
        
        
    }
    
    
    
}

/* function max2(int a, int b)->integer
{mengembalikan nilai maksimal dari a atau b}*/
int max2(int a, int b){
    //Kamus Lokal
    //Algoritma
    if (a > b)
    {
        return a;
    }else
    {
        return b;
    }
    
    
}

/* function Tinggi(P:BinTree)-> integer
{menghitung tinggi pohon P, tinggi pohon 1 elemen yaitu 0 }*/
int Tinggi(bintree P){
    //Kamus Lokal
    int count;
    int countR;
    int countL;
    //Algoritma
    countR = 0;
    countL = 0;
    if (IsEmptyTree(P))
    {
        return 0;
    }else if (IsDaun(P))
    {
        return 0;
    }else
    {
        return 1 + max2(Tinggi(left(P)), Tinggi(right(P)));
    }
    
    
    
}

/*** PENCARIAN ***/
/*function SearchX(P:BinTree, X:infotype) -> boolean 
{ Mengirimkan true jika ada node dari P yang bernilai X }*/
boolean SearchX(bintree P, infotype X){
    //Kamus Lokal
    boolean flagL, flagR, flag;
    //Algoritma
    flagL = false;
    flagR = false;
    flag = false;
    if (!IsEmptyTree(P))
    {
        if (info(P) == X )
        {
            flag = true;
        }else
        {
            if (IsBiner(P))
            {
                flagR = SearchX(right(P), X);
                flagL = SearchX(left(P), X); 
            }else if (IsUnerLeft(P))
            {
                flagL = SearchX(left(P), X);
            }else if (IsUnerRight(P))
            {
                flagR = SearchX(right(P), X);
            }

            if (flagR || flagL)
            {
                flag = true;
            }  
        }
        return flag;
        
    }
        
}

/*** MANIPULASI ELEMEN bintree ***/
/*Procedure UpdateX(input/output P:bintree, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.
Mengganti elemen bernilai X menjadi Y}*/
// void UpdateX(bintree *P, infotype X, infotype Y){
//     //kamus Lokal
//     //Algoritma
//     if (!IsEmptyTree(P))
//     {
//         if (info(P) == X)
//         {
//             /* code */
//         }
        
//     }
    
// }
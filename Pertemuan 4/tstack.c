/* Program   : tstack.c */
/* Deskripsi : file BODY modul stack karakter */
/* NIM/Nama  : */
/* Tanggal   : */
/***********************************/

#include <stdio.h>
#include <string.h>
#include "tstack.h"
/* include tstack+boolean */

/*procedure createStack( output T: Tstack)
	{I.S.: -}
	{F.S.: T terdefinisi, semua nilai elemen T.wadah = '#' }
	{Proses: menginisialisasi T} */
void createStack (Tstack *T){
    /*kamus lokal*/
    int i;
    /*algoritma*/
    for(i = 1; i<=10; i++){
        (*T).wadah[i] = '#';
    }
    (*T).top = 0;
}

/*function isEmptyStack( T: Tstack) -> boolean
	{mengembalikan True jika T kosong } */
boolean isEmptyStack (Tstack T){
    /* 24060124140132 - Puti Shasta Khafiyani */
    /* Kamus Lokal */

    /* Algoritma*/
    return top(T) == 0;
}

/*function isFullStack( T: Tstack) -> boolean
	{mengembalikan True jika T penuh } */
boolean isFullStack (Tstack T){
    /* 24060124140132 - Puti Shasta Khafiyani */
    /* Kamus Lokal */

    /* Algoritma*/
    return top(T) == 10;
}

/*procedure push ( input/output T:Tstack, input E: character )
	{I.S.: T,E terdefinisi}
	{F.S.: infotop tetap, atau berisi nilai E }
	{Proses: mengisi elemen top baru, bila belum penuh }*/
void push (Tstack *T, char E){
    // Arga Yura 
    /* Kamus Lokal */
    /* Algoritma */
    if(!isFullStack(*T)) {
        (*T).top = (*T).top + 1;
        (*T).wadah[(*T).top] = E;
    }
}

/*procedure pop ( input/output T:Tstack, output X: character )
	{I.S.: T terdefinisi}
	{F.S.: X= infotop stack lama, atau '#' }
	{Proses: mengambil elemen top, bila belum kosong }*/
void pop (Tstack *T, char *X){
    /* Kamus Lokal */
    
    /* Algoritma*/
    if(!isEmptyStack(*T)){
        *X = (*T).wadah[(*T).top];
        (*T).wadah[(*T).top] = '#';
        (*T).top--;
    }
}
/*Prayoga - 24060124130077*/

/*procedure printStack ( input T:Tstack )
	{I.S.: T terdefinisi}
	{F.S.: -}
	{Proses: menampilkan kondisi wadah T ke layar} 
	{setiap elemen dipisah tanda titik koma } */
void printStack (Tstack T){
    /* 24060124140132 - Puti Shasta Khafiyani */
    /* Kamus Lokal */
    int i;

    /* Algoritma*/
    printf("\n");
    for (i = 1; i <= 10; i++){
        printf("%c ", T.wadah[i]);
    }
    printf("\n");
}

/*procedure pushN ( input/output T:Tstack, input N: integer )
	{I.S.: T,N terdefinisi}
	{F.S.: infotop tetap, atau top=N }
	{Proses: mengisi elemen top baru N kali dari keyboard, bila belum penuh }*/
void pushN (Tstack *T, int N){
    //24060124130078 - restu surya 2
    //Kamus Lokal
    int i;
    char Xtemp;
    //Algoritma
    i = 1;
    while(!isFullStack(*T) && i <= N){
        printf("Masukan stack ke-%d: ", i);
        scanf(" %c", &Xtemp);
        push(T, Xtemp);
        i++;
    }
    if( i < N){
        printf("Stack penuh\n");
    }
}

/* boolean isPalindrom(kata:String) 
   {mengembalikan true jika kata merupakan palindrom, false jika tidak},
   {asumsi panjang kata maksimum adalah 30 karakter} */
boolean isPalindrom(char kata[30]){
    // Galang
    //Kamus lokal
    int i;
    int akuislam;
    int ciaelah;
    int apaya;
    char hmm;
    Tstack T;
    akuislam = 1;

    //Algoritma
    createStack(&T);
    ciaelah = strlen(kata);
    i = 1;
    apaya = ciaelah / 2;
    while (i <= apaya){
        push(&T,kata[i]);
        i++;
    }
    if (ciaelah % 2 != 0){
        i++;
    }
    while (i <= ciaelah){
        pop(&T,&hmm);
        if (hmm != kata[i]){
            akuislam = 0;
        }
        i++;
    }
    return akuislam;


}


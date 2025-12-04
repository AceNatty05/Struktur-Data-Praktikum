/* File : list3.c */
/* Deskripsi : ADT list berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124120001 - Rizky Saefirdaus*/
/* Tanggal : 20-11-2025 */

#include "list3.h"
#include <stdio.h>
#include <stdlib.h>

/* Function Alokasi(E:infotype)->address
{mengembalikan alamat elemen E bila berhasil, Nil bila gagal} */
address Alokasi(infotype E) //representasi fisik fungsi
{	//kamus lokal
	address P;
	//algoritma
	P = (address)malloc(sizeof(Elm));
	if (P != NIL) {
		next(P) = NIL;
		prev(P) = NIL;
        info(P) = E;
	}
	return P;
}

/* procedure Dealokasi (input/output P:address) */ 
/* {I.S. P terdefinisi 
    F.S. P dikembalikan ke sistem  
	Proses: Melakukan pengembalian address P} */
void Dealokasi (address *P) {
	//kamus lokal

    //algoritma
    if (*P != NIL) {
       next(*P) = NIL;
       prev(*P) = NIL;
    }
    *P = NIL;
    free(*P);
}

/* PROTOTYPE */
/********** PEMBUATAN LIST KOSONG ***********/
/* Procedure CreateList(output L:List3)
   {I.S.: - ; F.S.: L list kosong} 
   {proses: membuat list kosong}*/
void CreateList (List3 *L) {
	//kamus lokal

    //algoritma
    First(*L) = NIL;
}

/****************** TEST LIST KOSONG ******************/
/* function IsEmptyList(L:List3) --> boolean 
   {mengembalikan true bila list L kosong} */
boolean IsEmptyList (List3 L) {
	//kamus lokal

    //algoritma         
    return (First(L) == NIL);
}

/*PENELUSURAN*/
/*procedure PrintList(input L:List3)
{I.S. L terdefinisi; F.S. :-}
{ menampilkan semua elemen list L} */
void PrintList(List3 L) {
    //kamus lokal
    address P;

    //algoritma
    P = First(L);
    printf("\nElemen = ");
    while (P != NIL) {        
        printf("%c\t", info(P));
        P = next(P);
    }
    printf("\n");
}

/*function NbElm(L:List3) --> integer
{ menghitung banyaknya elemen list L} */
int NbElm(List3 L) {
	//kamus lokal
    address P;
    int count = 0;
    
    //algoritma
    if (!IsEmptyList(L)) {
        P = First(L);
    while (P != NIL) { 
        count++;
        P = next(P);
        }
    }
    return count;
}

/******* PENAMBAHAN ELEMEN LIST ********/
/* Procedure InsertVFirst(input/output L:List3, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen pertama berinfo V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen pertama list linier L yg mungkin kosong } */
void InsertVFirst(List3 *L, infotype V ) {
    //kamus lokal
    address P;

    //algoritma
    P = Alokasi (V);
    if(IsEmptyList(*L)) {
        next(P) = NIL;
        First(*L) = P;
    } else {
        next(P) = First(*L);
        prev(First(*L)) = P;
        First(*L) = P;
    }
}

/*Procedure InsertVLast(input/output L:List3, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen terakhir berinfo V}
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen akhir list linier L yg mungkin kosong }*/
void InsertVLast(List3 *L, infotype V ){
    //kamus lokal
    address P;
	address temp;

	//algoritma
	P = Alokasi(V);
	if (IsEmptyList(*L))
	{
		First(*L) = P;
	}else
	{
		temp = First(*L);
		while (next(temp) != NIL)
		{
			temp = next(temp);
		}
		next(temp) = P;
		prev(P) = temp;
		next(P) = NIL;
		
	}
}

/******* PENGHAPUSAN ELEMEN ********/
/*Procedure DeleteVFirst(input/output L:List3, output V:infotype )
{ I.S. List L tidak kosong }
{ F.S. Elemen pertama list L dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen pertama list yang baru adalah elemen sesudah elemen pertama yang lama. } */
void DeleteVFirst(List3 *L, infotype *V) {
    //kamus Lokal
	address P;
	address temp;

	//algoritma
	P = First(*L);
	*V = '#';
	if (!IsEmptyList(*L)) {
		if (next(P) == NIL) {
			*V = info(P);
			Dealokasi(&P);
			First(*L) = NIL;
		} else {
			temp = next(P);
			*V = info(P);
			First(*L) = temp;
			Dealokasi(&P);
			prev(temp) = NIL;
		}	
	}
}

/*Procedure DeleteVLast(input/output L:List3, output V:infotype )
{ I.S. List L terdefinisi }
{ F.S. Elemen terakhir list L dihapus, dan didealokasi. Hasil penghapusan disimpan nilainya dalam V. Default V='#'.
List mungkin menjadi kosong. Jika tidak kosong, elemen terakhir list yang baru adalah elemen sebelum elemen terakhir yang lama. }*/
void DeleteVLast(List3 *L, infotype *V) {
    //kamus Lokal
	address P;
	address temp;

	//algoritma
	P = First(*L);
	*V = '#';
	if (!IsEmptyList(*L)) {
		if (next(P) == NIL) {
			*V = info(P);
			Dealokasi(&P);
			First(*L) = NIL;
		} else {
			while (next(P) != NIL) {
				P = next(P);
			}
			*V = info(P);
			temp = prev(P);
			Dealokasi(&P);
			next(temp) = NIL;	
		}	
	}
}

/*** PENCARIAN ***/
/*Procedure SearchX(input L:List3, input X:infotype, output A:address )
{ I.S. L, X terdefinisi }
{ F.S. A berisi alamat elemen yang nilainya X. }
{ Proses : Mencari apakah ada elemen list dengan info(P)= X. Jika ada, mengisi A dengan address elemen tersebut. Jika tidak ada, A=Nil }*/
void SearchX(List3 L, infotype X, address *A) {
    //kamus Lokal
    address P;

    //algoritma
    *A = NIL; 
    if (!IsEmptyList(L)) {
        P = First(L);
        while (P != NIL && *A == NIL) {
            if (info(P) == X ) { 
                 *A = P;
            } else {
                P = next(P);
            }   
        }
    }
}

/*Procedure DeleteX(input/output L:List3, input X:infotype)
{ I.S. List L terdefinisi }
{ F.S. List mungkin menjadi kosong, atau berkurang 1 elemen. }
{ Proses: Elemen bernilai X dihapus, dan didealokasi. }*/
void DeleteX(List3 *L, infotype X){
	//kamus Lokal
	address temp;
	address temp2;
	address loc;

	//algoritma
	if (!IsEmptyList(*L)) {
		SearchX(*L, X, &loc);
		if (loc != NIL) {
			if (prev(loc) == NIL && next(loc) != NIL) {
				First(*L) = next(loc);
				Dealokasi(&loc);
			} else if (prev(loc) != NIL && next(loc) != NIL) {
				temp = prev(loc);
				temp2 = next(loc);
				Dealokasi(&loc);
				next(temp) = temp2;
				prev(temp2) = temp;
			} else {
				temp = prev(loc);
				Dealokasi(&loc);
				next(temp) = NIL;
			}	
		}	
	}
}

/*** MANIPULASI ELEMEN LIST ***/
/*Procedure UpdateX(input/output L:List3, input X:infotype, input Y:infotype)
{ I.S. L, X, Y terdefinisi }
{ F.S. L tetap, atau elemen bernilai X berubah menjadi Y.}
{ Proses : Mengganti elemen bernilai X menjadi bernilai Y}*/
void UpdateX(List3 *L, infotype X, infotype Y) {
    //kamus Lokal
	address loc;

	//algoritma
	if (!IsEmptyList(*L)) {
		SearchX(*L, X, &loc);
		if (loc != NIL) {
			info(loc) = Y;
		}	
	}
}

/*Procedure Invers(input/output L:List3)
{ I.S. L terdefinisi }
{ F.S. urutan posisi elemen terbalik, misal {3,5,6} menjadi {6,5,3} }*/
void Invers(List3 *L) {
    //kamus Lokal
	address P;
	List3 templ;

	//algoritma
	CreateList(&templ);
	if (!IsEmptyList(*L)) {
		P = First(*L);
		while (P != NIL) {
			InsertVFirst(&templ, info(P));
			P = next(P);
		}
		First(*L) = First(templ);
	}
}

/*********** SOAL TAMBAHAN, DIKERJAKAN BILA LUANG *****************/
/*Procedure InsertVAfterX(input/output L:List3, input X:infotype, input V:infotype )
{ I.S. List L mungkin kosong }
{ F.S. P dialokasi, Info(P)=V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen dengan posisi setelah elemen bernilai X }*/
void InsertVAfterX(List3 *L, infotype X, infotype V){
	//kamus Lokal
	address P;
	address temp;
	address loc;

	//algoritma
	P = Alokasi(V);
	if (IsEmptyList(*L)) {
		First(*L) = P; //kalo list kosong, tetap dimasukkan elemennya//
	} else {
	 	SearchX(*L, X, &loc);
		if (loc != NIL) {
			temp = next(loc);
			next(loc) = P;
			prev(P) = loc;
			next(P) = temp;
			prev(temp) = P;
		}	
	}
}

/*function CountX(L:List3, X:infotype) -> integer */
/*{ mengembalikan banyaknya kemunculan X dalam list L}*/
int CountX(List3 L, infotype X){
	//kamus Lokal
	address P;
	int count;

	//algoritma
	P =First(L);
	count = 0;
	while (P != NIL) {
		if (info(P) == X) {
			count += 1;
		}
		P =next(P);	
	}
	return count;
}

/*function FrekuensiX(L:List3, X:infotype) -> real */
/*{ mengembalikan rasio kemunculan X dibandingkan ukuran list L }*/
float FrekuensiX(List3 L, infotype X){
	//kamus Lokal
	address P;
	float count;
	float total;

	//algoritma
	P = First(L);
	count = 0.0;
	total = 1.0;
	while (P != NIL) {
		if (info(P) == X) {
			count += 1;
		}
		P =next(P);
		total += 1.0;
	}
	return count / total;
}

/*function Modus(L:List3) -> character */
/*{ mengembalikan huruf yang paling banyak muncul dalam list L}*/
char Modus(List3 L){
	//kamus Lokal
	address P;
	int count, max;
	infotype mode, X;

	//algoritma
	P = First(L);
	max = -999;
	while (P != NIL) {
		X = info(P);
		count = (CountX(L, X));

		if (count > max) {
			max = count;
			mode = X;
		}
		P = next(P);
	}
	return mode;
}

/*Procedure SplitList(input L:List3, output L1:List3, output L2:List3)
{I.S.: L terdefinisi ; 
 F.S.: L1, L2 hasil pemecahan L}*/
void SplitList(List3 L, List3 *L1, List3 *L2){
	//kamus Lokal 
	address P;
	infotype Q;
	int mid, i;

	//algoritma
	CreateList(L1);
	CreateList(L2);

	mid = NbElm(L) / 2;
	P= First(L);
	for (i = 1; i <= mid; i++) {
		Q = info(P);
		InsertVLast(L1, Q);
		P = next(P);
	}
	while (P != NIL) {
		Q = info(P);
		InsertVLast(L2, Q);
		P = next(P);
	}
}

/*Procedure CopyList(input L1:List3, output L2:List3)
{I.S.: L1 terdefinisi;  
 F.S.: L2 menjadi salinan L1}*/
void CopyList(List3 L1, List3 *L2){
	//kamus Lokal
	address P;

	//algoritma
	P = First(L1);
	First(*L2) = NIL;

	while (P != NIL) {
		InsertVLast(L2, info(P));
		P = next(P);
	}
}
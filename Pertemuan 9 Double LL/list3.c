#include "list3.h"
#include<stdlib.h>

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

void PrintList(List3 L) {
    //Kamus Lokal
    address P;
    //Algoritma
    printf("Isi list : ");
    P = First(L);
    if (P != NIL) {
        while (P != NIL) {
            printf(" %c ", info(P));
            P = next(P);
        }
    }
    else {
        printf(" KOOOOOSOOOOOONGGG");
    }
    printf("\n");
}

void Dealokasi (address *P){
	/* Kamus Lokal */

	/* Algoritma */
	if(P!=NIL){
		prev(*P)=NIL;
		next(*P)=NIL;
	}
    (*P)=NIL;
	free(*P);
}

/****************** TEST LIST KOSONG ******************/
/* function IsEmptyList(L:List3) --> boolean 
   {mengembalikan true bila list L kosong} */
boolean IsEmptyList (List3 L){
	 return First(L) == NIL;
}

/* PROTOTYPE */
/********** PEMBUATAN LIST KOSONG ***********/
/* Procedure CreateList(output L:List3)
   {I.S.: - ; F.S.: L list kosong} 
   {proses: membuat list kosong}*/
void CreateList (List3 *L){
	// kamus lokal
	// algoritma
	First(*L) = NIL;
}


/*Procedure InsertVLast(input/output L:List3, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen terakhir berinfo V}
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen akhir list linier L yg mungkin kosong }*/
void InsertVLast(List3 *L, infotype V ){
	//Kamus Lokal
	address P,temp;

	//Algoritma
	P = Alokasi(V);
	if(P != NIL){
		if(IsEmptyList(*L)){
			First(*L) = P;
		}else{
			temp = First(*L);
			while(next(temp) != NIL){
				temp = next(temp);
			}
			next(temp) = P;
			prev(P) = temp;
		}
	}
}

/******* PENAMBAHAN ELEMEN LIST ********/
/* Procedure InsertVFirst(input/output L:List3, input V:infotype )
{ I.S. List L mungkin kosong, V terdefinisi }
{ F.S. L tetap, atau bertambah elemen pertama berinfo V }
{ Insert sebuah elemen beralamat P dengan Info(P)=V sebagai elemen pertama list linier L yg mungkin kosong } */
// void InsertVFirst(List3 *L, infotype V ){
// 	address P = First(*L);

// 	if(P == NIL){
// 		printf("Error !");
// 		return;
// 	}
// 	if(IsEmptyList(*L)){
// 		First(*L) = P;
// 	}else{
// 		next(P) = First(*L);
// 		prev(First(*L)) = P;
// 		First(*L) = P;
// 	}


// }

/*function CountX(L:List3, X:infotype) -> integer */
/*{ mengembalikan banyaknya kemunculan X dalam list L}*/
int CountX(List3 L, infotype X){
	// kamus lokal
	address P = First(L);
	int count = 0;

	// Algoritma

	
	while (P != NIL) {
		if (info(P) == X) {
			count++;
		}
		P = next(P);
	}
	return count;
}
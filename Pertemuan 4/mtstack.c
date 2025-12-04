/* Program   : mtstack.c */
/* Deskripsi : file DRIVER modul stack karakter */
/* NIM/Nama  : */
/* Tanggal   : */
/***********************************/

#include <stdio.h>
#include "tstack.c"
/* include tstack+boolean */

int main() 
{	/* kamus main */
	Tstack A, B; // variabel A bertipe tStack
	char tes;
	
	/* algoritma */
	createStack( &A );
	createStack(&B);

	printf("\nApakah Stack kosong? %d", isEmptyStack(A));
	printf("\nApakah Stack penuh? %d", isFullStack(A));
	
	printStack(A);
	push(&A, 'B');
	printStack(A);
	pop(&A, &tes);
	printStack(A);
	printf("%c ", tes);
	pop(&A, &tes);
	printStack(A);

	push(&B, 'B');
	push(&B, 'B');
	push(&B, 'B');
	push(&B, 'B');
	push(&B, 'B');
	push(&B, 'B');
	push(&B, 'B');
	push(&B, 'B');
	push(&B, 'B');
	push(&B, 'B');

	pushN(&B,4);
	printStack(B);

	isPalindrom("aaaaaaaaaaa");
	printf("%d",isPalindrom("aaaaaaaaaaa"));
	return 0;
}

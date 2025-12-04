#include<stdio.h>
#include"list3.c"

int main(){
    //Kamus 
    List3 A;
    int cnt;

    //Algoritma

    CreateList(&A);
    InsertVLast(&A,'A');
    InsertVLast(&A,'P');
    InsertVLast(&A,'A');
    InsertVLast(&A,'P');
    InsertVLast(&A,'A');
    InsertVLast(&A,'P');
    InsertVLast(&A,'A');
    InsertVLast(&A,'P');
    PrintList(A);
    printf ("Banyak P = %d", CountX(A,'P'));
    return 0;
}
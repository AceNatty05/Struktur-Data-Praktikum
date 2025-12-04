/************************************/
/* Program   : maintitik.c */
/* Deskripsi : aplikasi driver modul Titik */
/* NIM/Nama  : */
/* Tanggal   : */
/***********************************/
#include <stdio.h>
#include "titik.h"

int main() {
    //kamus main
    Titik T1, T2;
    boolean status;

    //algoritma
    printf("Halo, ini driver modul Titik \n");

    // Bagian 1: Inisialisasi dan Selektor
    printf("\n--- Menguji Konstruktor dan Selektor ---\n");
    makeTitik(&T1, 4, 5);
    makeTitik0(&T2);
    printf("T1 dibuat dengan makeTitik(4, 5). Absis: %d, Ordinat: %d\n", getAbsis(T1), getOrdinat(T1));
    printf("T2 dibuat dengan makeTitik0(). Absis: %d, Ordinat: %d\n", getAbsis(T2), getOrdinat(T2));

    // Bagian 2: Predikat
    printf("\n--- Menguji Predikat ---\n");
    status = isOrigin(T2);
    printf("Apakah T2 titik origin (0,0)? %s\n", status ? "Ya" : "Tidak");
    
    makeTitik(&T1, 3, 0);
    status = isOnSumbuX(T1);
    printf("Apakah T1 (3,0) berada di sumbu X? %s\n", status ? "Ya" : "Tidak");
    
    makeTitik(&T1, 0, -2);
    status = isOnSumbuY(T1);
    printf("Apakah T1 (0,-2) berada di sumbu Y? %s\n", status ? "Ya" : "Tidak");
    
    makeTitik(&T1, 4, 5);
    makeTitik(&T2, 4, 5);
    status = isEqual(T1, T2);
    printf("Apakah T1 dan T2 sama? %s\n", status ? "Ya" : "Tidak");

    // Bagian 3: Mutator dan Subrutin Lain
    printf("\n--- Menguji Mutator dan Subrutin ---\n");
    makeTitik(&T1, 4, 5);
    printf("Posisi awal T1: (%d, %d)\n", T1.absis, T1.ordinat);
    
    setAbsis(&T1, 8);
    setOrdinat(&T1, 10);
    printf("T1 diubah menjadi (8, 10). Posisi sekarang: (%d, %d)\n", T1.absis, T1.ordinat);
    
    geser(&T1, 2, -3);
    printf("T1 digeser sejauh (2, -3). Posisi sekarang: (%d, %d)\n", T1.absis, T1.ordinat);

    refleksiX(&T1);
    printf("T1 dicerminkan terhadap sumbu X. Posisi sekarang: (%d, %d)\n", T1.absis, T1.ordinat);
    
    refleksiY(&T1);
    printf("T1 dicerminkan terhadap sumbu Y. Posisi sekarang: (%d, %d)\n", T1.absis, T1.ordinat);

    // Bagian 4: Pengujian Dilatasi dan Kuadran
    printf("\n--- Menguji Dilatasi dan Kuadran ---\n");
    makeTitik(&T1, 2, 3);
    dilatasi(&T1, 2.5);
    printf("T1 (2, 3) didilatasi dengan faktor 2.5. Posisi sekarang: (%d, %d)\n", T1.absis, T1.ordinat);
    
    makeTitik(&T1, 2, 3);
    makeTitik(&T2, 1, 1);
    dilatasiX(&T1, T2, 3.0);
    printf("T1 (2,3) didilatasi thd titik (1,1) dengan faktor 3. Posisi sekarang: (%d, %d)\n", T1.absis, T1.ordinat);

    makeTitik(&T1, -5, 7);
    printf("Titik T1 (-5, 7) berada di kuadran: %d\n", kuadran(T1));
    
    return 0;
}
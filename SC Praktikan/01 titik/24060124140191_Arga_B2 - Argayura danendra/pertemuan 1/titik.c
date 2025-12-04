/************************************/
/* Program   : titik.c */
/* Deskripsi : realisasi body modul Titik */
/* NIM/Nama  : 24060124140191/Arga Yura Danendra */
/* Tanggal   : 04 September 2025 */
/***********************************/
#include <stdio.h>
#include "titik.h"

typedef enum {false, true} boolean;

void makeTitik(Titik *T, int x, int y) {
    T->absis = x;
    T->ordinat = y;
}

void makeTitik0(Titik *T) {
    T->absis = 0;
    T->ordinat = 0;
}

int getAbsis(Titik T) {
    return T.absis;
}

int getOrdinat(Titik T) {
    return T.ordinat;
}

void setAbsis(Titik *T, int x) {
    T->absis = x;
}

void setOrdinat(Titik *T, int y) {
    T->ordinat = y;
}

boolean isOrigin(Titik T) {
    return (T.absis == 0 && T.ordinat == 0) ? true : false;
}

boolean isOnSumbuX(Titik T) {
    return (T.ordinat == 0) ? true : false;
}

boolean isOnSumbuY(Titik T) {
    return (T.absis == 0) ? true : false;
}

boolean isEqual(Titik T1, Titik T2) {
    return (T1.absis == T2.absis && T1.ordinat == T2.ordinat) ? true : false;
}

void geser(Titik *T, int x, int y) {
    T->absis += x;
    T->ordinat += y;
}

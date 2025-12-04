/* Program   : matriks.c */
/* Deskripsi : file BODY modul matriks integer */
/* NIM/Nama  : 24060123130106/Muhammad Yoga Aminudin*/
/* Tanggal   : 18/09/2025 10:53 WIB*/
/***********************************/

#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "matriks.h"
#include "boolean.h"

/***********************************/
/* KONSTRUKTOR              */
/***********************************/
/* procedure initMatriks(output M: Matriks)
	{I.S.: - }
	{F.S.: Matriks M terdefinisi}
	{Proses mengisi elemen cell dengan -999, nbaris 0, nkolom 0} */
void initMatriks(Matriks *M){
    /* Kamus Lokal */
    int i, j;

    /* Algoritma */
    (*M).nbaris = 0;
    (*M).nkolom = 0;
    for(i = 1; i <= 10; i++){
        for(j = 1; j <= 10; j++){
            (*M).cell[i][j] = -999;
        }
    }
}

/***********************************/
/* SELEKTOR                 */
/***********************************/
/* function getNBaris(M: Matriks) -> integer
	{mengembalikan banyak baris matriks M yang terisi } */
int getNBaris(Matriks M){
    /* Kamus Lokal */
    /* Algoritma */
    return M.nbaris;
}

/* function getNKolom(M: Matriks) -> integer
	{mengembalikan banyak kolom matriks M yang terisi } */
int getNKolom(Matriks M){
    /* Kamus Lokal */
    /* Algoritma */
    return M.nkolom;
}

/***********************************/
/* PREDIKAT                 */
/***********************************/
/* function isEmptyMatriks(M: Matriks) -> boolean
	{mengembalikan True jika matriks M kosong } */
boolean isEmptyMatriks(Matriks M){
    /* Kamus Lokal */
    /* Algoritma */
    return (getNBaris(M) == 0 && getNKolom(M) == 0);
}

/* function isFullMatriks(M: Matriks) -> boolean
	{mengembalikan True jika matriks M penuh } */
boolean isFullMatriks(Matriks M){
    /* Kamus Lokal */
    /* Algoritma */
    return (getNBaris(M) == 10 && getNKolom(M) == 10);
}

/***********************************/
/* MUTATOR                  */
/***********************************/
/* procedure addX (input/output M:Matriks, input X:integer, row:integer, col:integer)
	{I.S.: M terdefinisi, X terdefinisi }
	{F.S.: isi M.cell bertambah 1 elemen pada baris ke-row dan kolom ke-col jika belum penuh}
	{Proses: mengisi elemen M.cell dengan nilai X} */
void addX (Matriks *M, int X, int row, int col){
    /* Kamus Lokal */
    
    /* Algoritma */
    if(row >= 1 && row <= 10 && col >= 1 && col <= 10){
        (*M).cell[row][col] = X;
    }
}

/* procedure delX (input/output M:Matriks, input X:integer )
	{I.S.: M terdefinisi, X terdefinisi}
	{F.S.: elemen M.cell berkurang 1}
	{Proses: menghapus 1 elemen bernilai X dari M.cell dengan menggantinya menjadi -999 (nilai kosong)}*/
void delX (Matriks *M, int X){
    /* Kamus Lokal */
    int i, j;

    /* Algoritma */
    for(i = 1; i <= getNBaris(*M); i++){
        for(j = 1; j <= getNKolom(*M); j++){
            if((*M).cell[i][j] == X){
                (*M).cell[i][j] = -999;
                return; // Hanya menghapus satu elemen pertama yang ditemukan
            }
        }
    }
}

/* procedure isiMatriksRandom(input/output M: Matriks, input x: integer, input y: integer)
	{I.S.: M terdefinisi}
	{F.S.: M terisi dengan bilangan random sejumlah x baris dan y kolom, nbaris=x, nkolom=y}
	{proses: mengisi matriks dengan bilangan integer random dengan jumlah baris x dan kolom y} */
void isiMatriksRandom(Matriks *M, int x, int y){
    /* Kamus Lokal */
    int i, j;

    /* Algoritma */
    if(x >= 1 && x <= 10 && y >= 1 && y <= 10){
        (*M).nbaris = x;
        (*M).nkolom = y;
        srand(time(NULL));
        for(i = 1; i <= x; i++){
            for(j = 1; j <= y; j++){
                (*M).cell[i][j] = rand() % 100; // Random number antara 0-99
            }
        }
    }
}

/* procedure isiMatriksIdentitas(input/output M: Matriks, input n: integer)
	{I.S.: M terdefinisi}
	{F.S.: M terisi dengan matriks identitas berukuran n x n, nbaris=nkolom=n}
	{proses: mengisi matriks dengan matriks identitas berukuran n x n} */
void isiMatriksIdentitas(Matriks *M, int n){
    /* Kamus Lokal */
    int i, j;

    /* Algoritma */
    if(n >= 1 && n <= 10){
        (*M).nbaris = n;
        (*M).nkolom = n;
        for(i = 1; i <= n; i++){
            for(j = 1; j <= n; j++){
                if(i == j){
                    (*M).cell[i][j] = 1;
                } else {
                    (*M).cell[i][j] = 0;
                }
            }
        }
    }
}

/***********************************/
/* OPERASI BACA/TULIS          */
/***********************************/
/* procedure populateMatriks(input/output M: Matriks, input x: integer, input y: integer)
    {I.S.: M terdefinisi}
    {F.S.: M terisi dengan inputan dari keybord sejumlah x baris dan y kolom, nbaris=x, nkolom=y}
    {proses: mengisi matriks dengan meminta inputan dari keyboard dengan jumlah baris x dan kolom y} */
void populateMatriks(Matriks *M, int x, int y){
    /* Kamus Lokal */
    int i, j;
    int val;
    
    /* Algoritma */
    if (x >= 1 && x <= 10 && y >= 1 && y <= 10) {
        (*M).nbaris = x;
        (*M).nkolom = y;
        for (i = 1; i <= x; i++) {
            for (j = 1; j <= y; j++) {
                printf("Masukkan elemen cell [%d][%d]: ", i, j);
                scanf("%d", &val);
                (*M).cell[i][j] = val;
            }
        }
    }
}

/* procedure printMatriks(input M:Matriks)
	{I.S.: M terdefinisi}
	{F.S.: -}
	{Proses: menampilkan semua elemen M.cell (10x10) ke layar} */
void printMatriks(Matriks M){
    /* Kamus Lokal */
    int i, j;

    /* Algoritma */
    for(i = 1; i <= 10; i++){
        for(j = 1; j <= 10; j++){
            printf("%d\t", M.cell[i][j]);
        }
        printf("\n");
    }
}

/* procedure viewMatriks (input M:Matriks)
	{I.S.: M terdefinisi}
	{F.S.: -}
	{Proses: menampilkan elemen M.cell yang terisi ke layar} */
void viewMatriks(Matriks M){
    /* Kamus Lokal */
    int i, j;

    /* Algoritma */
    if(!isEmptyMatriks(M)){
        for(i = 1; i <= getNBaris(M); i++){
            for(j = 1; j <= getNKolom(M); j++){
                printf("%d\t", M.cell[i][j]);
            }
            printf("\n");
        }
    } else {
        printf("Matriks kosong.\n");
    }
}

/***********************************/
/* OPERASI ARITMATIKA          */
/***********************************/
/* function addMatriks(M1,M2: Matriks) -> Matriks
    {mengembalikan hasil penjumlahan matriks M1 dengan M2} */
Matriks addMatriks(Matriks M1, Matriks M2){
    /* Kamus Lokal */
    Matriks MHasil;
    int i, j;
    
    /* Algoritma */
    initMatriks(&MHasil);
    if(getNBaris(M1) == getNBaris(M2) && getNKolom(M1) == getNKolom(M2)){
        MHasil.nbaris = getNBaris(M1);
        MHasil.nkolom = getNKolom(M1);
        for(i = 1; i <= getNBaris(M1); i++){
            for(j = 1; j <= getNKolom(M1); j++){
                MHasil.cell[i][j] = M1.cell[i][j] + M2.cell[i][j];
            }
        }
    }
    return MHasil;
}

/* function subMatriks(M1,M2: Matriks) -> Matriks
    {mengembalikan hasil pengurangan antara matriks M1 dengan M2} */
Matriks subMatriks(Matriks M1, Matriks M2){
    /* Kamus Lokal */
    Matriks MHasil;
    int i, j;
    
    /* Algoritma */
    initMatriks(&MHasil);
    if(getNBaris(M1) == getNBaris(M2) && getNKolom(M1) == getNKolom(M2)){
        MHasil.nbaris = getNBaris(M1);
        MHasil.nkolom = getNKolom(M1);
        for(i = 1; i <= getNBaris(M1); i++){
            for(j = 1; j <= getNKolom(M1); j++){
                MHasil.cell[i][j] = M1.cell[i][j] - M2.cell[i][j];
            }
        }
    }
    return MHasil;
}

/* function kaliMatriks(M1,M2: Matriks) -> Matriks
    {mengembalikan hasil perkalian antara matriks M1 dengan M2} */
Matriks kaliMatriks(Matriks M1, Matriks M2){
    /* Kamus Lokal */
    Matriks MHasil;
    int i, j, k;
    int sum;
    
    /* Algoritma */
    initMatriks(&MHasil);
    if(getNKolom(M1) == getNBaris(M2)){
        MHasil.nbaris = getNBaris(M1);
        MHasil.nkolom = getNKolom(M2);
        for(i = 1; i <= MHasil.nbaris; i++){
            for(j = 1; j <= MHasil.nkolom; j++){
                sum = 0;
                for(k = 1; k <= getNKolom(M1); k++){
                    sum += M1.cell[i][k] * M2.cell[k][j];
                }
                MHasil.cell[i][j] = sum;
            }
        }
    }
    return MHasil;
}

/* function kaliSkalarMatriks(M: Matriks, x: integer) -> Matriks
    {mengembalikan perkalian antara matriks M dengan nilai skalar x} */
Matriks kaliSkalarMatriks(Matriks M1, int x){
    /* Kamus Lokal */
    Matriks MHasil;
    int i, j;
    
    /* Algoritma */
    initMatriks(&MHasil);
    MHasil.nbaris = getNBaris(M1);
    MHasil.nkolom = getNKolom(M1);
    for(i = 1; i <= getNBaris(M1); i++){
        for(j = 1; j <= getNKolom(M1); j++){
            MHasil.cell[i][j] = M1.cell[i][j] * x;
        }
    }
    return MHasil;
}

/***********************************/
/* OPERASI LAINNYA             */
/***********************************/
/* procedure transposeMatriks(input/output M: Matriks)
	{I.S.: M terdefinisi}
	{F.S.: Matriks M sudah ditukar susunan baris dan kolomnya (Transpose)}
	{proses: mengubah susunan cell matriks, M.cell[i,j] menjadi M.cell[j,i]} */
void transposeMatriks(Matriks *M){
    /* Kamus Lokal */
    Matriks MTemp;

    /* Algoritma */
    MTemp = getTransposeMatriks(*M);
    *M = MTemp;
}

/* function getTransposeMatriks(M: Matriks)
	{menghasilkan sebuah matriks yang merupakan hasil transpose dari matriks M} */
Matriks getTransposeMatriks(Matriks M){
    /* Kamus Lokal */
    Matriks MHasil;
    int i, j;

    /* Algoritma */
    initMatriks(&MHasil);
    MHasil.nbaris = getNKolom(M);
    MHasil.nkolom = getNBaris(M);
    for(i = 1; i <= getNBaris(M); i++){
        for(j = 1; j <= getNKolom(M); j++){
            MHasil.cell[j][i] = M.cell[i][j];
        }
    }
    return MHasil;
}

/* function addPadding(M: Matriks, input n:integer)
	{menghasilkan matriks baru dari M yang ditambahkan padding 0 sesuai dengan ukuran padding n */
Matriks addPadding(Matriks M, int n) {
    /* Kamus Lokal */
    Matriks MHasil;
    int i, j;
    int newNBaris, newNKolom;

    /* Algoritma */
    initMatriks(&MHasil);
    newNBaris = getNBaris(M) + 2 * n;
    newNKolom = getNKolom(M) + 2 * n;

    if (newNBaris <= 10 && newNKolom <= 10) {
        MHasil.nbaris = newNBaris;
        MHasil.nkolom = newNKolom;
        // Inisialisasi padding dengan 0
        for (i = 1; i <= newNBaris; i++) {
            for (j = 1; j <= newNKolom; j++) {
                MHasil.cell[i][j] = 0;
            }
        }
        // Salin matriks asli ke tengah
        for (i = 1; i <= getNBaris(M); i++) {
            for (j = 1; j <= getNKolom(M); j++) {
                MHasil.cell[i + n][j + n] = M.cell[i][j];
            }
        }
    }
    return MHasil;
}


/* function maxPooling(M: Matriks, input size:integer)
	{menghasilkan matriks hasil max pooling matriks M dengan pool size = size  */
Matriks maxPooling(Matriks M, int size) {
    /* Kamus Lokal */
    Matriks Hsl;
    int i, j, k, l;
    int maxVal;
    int newNBaris, newNKolom;
    int rowStart, rowEnd, colStart, colEnd;
    int nBaris = getNBaris(M);
    int nKolom = getNKolom(M);

    /* Algoritma */
    initMatriks(&Hsl);
    if (size > 0 && nBaris > 0 && nKolom > 0) {
        newNBaris = (nBaris + size - 1) / size;   // ceil(nBaris/size) 
        newNKolom = (nKolom + size - 1) / size;   // ceil(nKolom/size)
        Hsl.nbaris = newNBaris;
        Hsl.nkolom = newNKolom;

        for (i = 1; i <= newNBaris; i++) {
            rowStart = (i - 1) * size + 1;
            rowEnd = rowStart + size - 1;
            if (rowEnd > nBaris) rowEnd = nBaris;

            for (j = 1; j <= newNKolom; j++) {
                colStart = (j - 1) * size + 1;
                colEnd = colStart + size - 1;
                if (colEnd > nKolom) colEnd = nKolom;

                // inisialisasi dengan elemen pertama di blok
                maxVal = M.cell[rowStart][colStart];
                for (k = rowStart; k <= rowEnd; k++) {
                    for (l = colStart; l <= colEnd; l++) {
                        if (M.cell[k][l] > maxVal) {
                            maxVal = M.cell[k][l];
                        }
                    }
                }
                Hsl.cell[i][j] = maxVal;
            }
        }
    }
    return Hsl;
}

/* function avgPooling(M: Matriks, input size:integer)
	{menghasilkan matriks hasil average pooling matriks M dengan pool size = size  */
Matriks avgPooling(Matriks M, int size) {
    /* Kamus Lokal */
    Matriks Hsl;
    int i, j, k, l;
    int sum;
    int newNBaris, newNKolom;
    int rowStart, rowEnd, colStart, colEnd;
    int nBaris = getNBaris(M);
    int nKolom = getNKolom(M);
    int height, width, denom;

    /* Algoritma */
    initMatriks(&Hsl);
    if (size > 0 && nBaris > 0 && nKolom > 0) {
        newNBaris = (nBaris + size - 1) / size;
        newNKolom = (nKolom + size - 1) / size;
        Hsl.nbaris = newNBaris;
        Hsl.nkolom = newNKolom;

        for (i = 1; i <= newNBaris; i++) {
            rowStart = (i - 1) * size + 1;
            rowEnd = rowStart + size - 1;
            if (rowEnd > nBaris) rowEnd = nBaris;

            for (j = 1; j <= newNKolom; j++) {
                colStart = (j - 1) * size + 1;
                colEnd = colStart + size - 1;
                if (colEnd > nKolom) colEnd = nKolom;

                sum = 0;
                for (k = rowStart; k <= rowEnd; k++) {
                    for (l = colStart; l <= colEnd; l++) {
                        sum += M.cell[k][l];
                    }
                }
                height = rowEnd - rowStart + 1;
                width  = colEnd - colStart + 1;
                denom = height * width;
                // pembagian integer; kalau mau pembulatan gunakan (sum + denom/2)/denom
                Hsl.cell[i][j] = sum / denom;
            }
        }
    }
    return Hsl;
}

/* function conv(M: Matriks, K:Matriks)
	{menghasilkan matriks hasil konvolusi matriks M dengan kernel K  */
Matriks conv(Matriks M, Matriks K) {
    /* Kamus Lokal */
    Matriks MHasil;
    int i, j, ki, kj;
    int sum;
    int newNBaris, newNKolom;

    /* Algoritma */
    initMatriks(&MHasil);
    if (getNBaris(M) >= getNBaris(K) && getNKolom(M) >= getNKolom(K)) {
        newNBaris = getNBaris(M) - getNBaris(K) + 1;
        newNKolom = getNKolom(M) - getNKolom(K) + 1;
        MHasil.nbaris = newNBaris;
        MHasil.nkolom = newNKolom;

        for (i = 1; i <= newNBaris; i++) {
            for (j = 1; j <= newNKolom; j++) {
                sum = 0;
                for (ki = 1; ki <= getNBaris(K); ki++) {
                    for (kj = 1; kj <= getNKolom(K); kj++) {
                        sum += M.cell[i + ki - 1][j + kj - 1] * K.cell[ki][kj];
                    }
                }
                MHasil.cell[i][j] = sum;
            }
        }
    }
    return MHasil;
}

/***********************************/
/* OPERASI PENCARIAN           */
/***********************************/
/* procedure searchX( input M:Matriks, input X: integer, output row: integer, output col: integer )
	{I.S.: M terdefinisi, X terdefinisi }
	{F.S.: row berisi indeks baris dan col berisi indeks kolom ketemu X di M.cell, atau -999 jika tidak ketemu}
	{Proses: mencari elemen bernilai X dalam M.cell} */
void searchX(Matriks M, int X, int *row, int *col){
    /* Kamus Lokal */
    int i, j;

    /* Algoritma */
    *row = -999;
    *col = -999;
    for(i = getNBaris(M); i >= 1; i--){
        for(j = getNKolom(M); j >= 1; j--){
            if(M.cell[i][j] == X){
                *row = i;
                *col = j;
            }
        }
    }
}

/* function countX (M:Matriks, X: integer) -> integer
	{mengembalikan banyaknya elemen bernilai X dalam M.cell} */
int countX (Matriks M, int X){
    /* Kamus Lokal */
    int i, j;
    int count;

    /* Algoritma */
    count = 0;
    for(i = 1; i <= getNBaris(M); i++){
        for(j = 1; j <= getNKolom(M); j++){
            if(M.cell[i][j] == X){
                count++;
            }
        }
    }
    return count;
}
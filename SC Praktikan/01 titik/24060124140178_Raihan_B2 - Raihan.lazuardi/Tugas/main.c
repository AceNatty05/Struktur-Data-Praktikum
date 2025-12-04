//
/* Program   : main{x} */
/* Deskripsi : aplikasi driver modul {x} */
/* NIM/Nama  : 24060124140178/Raihan Lazuardi*/
/* Tanggal   : */
#include <stdio.h>
#include "titik.h"

int main() {
    Titik A,B;

    
    makeTitik(&A, 2, 3);
    makeTitik0(&B);

    printf("A = (%d,%d)\n", getAbsis(A), getOrdinat(A));
    printf("B = (%d,%d)\n", getAbsis(B), getOrdinat(B));

    
    setAbsis(&A, 5);
    setOrdinat(&A, 7);
    printf("A stlh set = (%d,%d)\n", getAbsis(A), getOrdinat(A));

    
    printf("A origin ga ya? %s\n", isOrigin(A) ? "True": "False");
    printf("A berada di sumbu X? %s\n", isOnSumbuX(A) ? "True":"False");
    printf("A berada di sumbu Y? %s\n", isOnSumbuY(A) ? "True":"False");
    printf("Apakah titik A dan Titik B equal? %s\n", isEqual(A,B) ? "True":"False");

   

    
    geser(&A, -2, 4);
    printf("A after geser = (%d,%d)\n", getAbsis(A), getOrdinat(A));

    
    refleksiX(&A);
    printf("A after refleksi X = (%d,%d)\n", getAbsis(A), getOrdinat(A));
    refleksiY(&A);
    printf("A after refleksi Y = (%d,%d)\n", getAbsis(A), getOrdinat(A));

    
    makeTitik(&A, 2, 3);
    dilatasi(&A, 2);
    printf("A after dilatasi k=2 = (%d,%d)\n", getAbsis(A), getOrdinat(A));

    
    makeTitik(&A, 4, 4);
    Titik X;
    makeTitik(&X, 2, 2);
    dilatasiX(&A, X, 2);
    printf("A after dilatasi titik baru (2,2) k=2 = (%d,%d)\n", getAbsis(A), getOrdinat(A));

    
    makeTitik(&A, -3, 5);
    printf("A ada di kuadran %d\n", kuadran(A));

    return 0;
}

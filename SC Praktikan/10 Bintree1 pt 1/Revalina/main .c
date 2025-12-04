/* File : pohon1.c */
/* Deskripsi : Kode main untuk ADT bintree berkait dengan representasi fisik pointer */
/* NIM & Nama : 24060124140155 Revalina Salwa Aliya W.P*/
/* Tanggal : 27/11/25*/

#include <stdio.h>
#include "pohon1 .h"
#include "pohon1 .c"

int main(){
    //kamus
    bintree a, b, c, d, e, root;

    //algoritma
    b = AlokasiTree('b');
    d = AlokasiTree('d');
    e = AlokasiTree('e');

    c = AlokasiTree('c');
    left(c) = d;
    right(c) = e;

    a = AlokasiTree('a');
    left(a) = b;
    right(a) = c;

    root = a;

    printf("pohon prefix lengkap:");
    PrintPrefix(root);
    printf("\n");

    printf("pohon prefix ringkas:");
    PrintPrefixRingkas(root);
    printf("\n");

    printf("jumlah elemen: %d\n", NbElm(root));
    printf("jumlah daun: %d\n", NbDaun(root));
    printf("tinggi pohon: %d\n", Tinggi(root));

    printf("apakah kosong? %s\n", IsEmptyTree(root) ? "ya" : "tidak");
    printf("apakah akar daun? %s\n", IsDaun(root) ? "ya" : "tidak");
    printf("apakah akar biner? %s\n", IsBiner(root) ? "ya" : "tidak");

    printf("jumlahX: %d\n", CountX(root, 'd'));
    printf("cari huruf 'd': %s\n", SearchX(root, 'd') ? "ketemu" : "tidak");
    printf("cari huruf 'z': %s\n", SearchX(root, 'z') ? "ketemu" : "tidak");

    printf("level huruf 'd': %d\n", LevelX(root, 'd'));
    printf("jumlah node di level 2: %d\n", CountLevel(root, 2));

    printf("isi level 3: ");
    PrintLevel(root, 3);
    printf("\n");

    printf("daun terkiri: %c\n", GetDaunTerkiri(root));
    printf("frekuensi huruf 'b': %.2f\n", FrekuensiX(root, 'b'));

    printf("jumlah huruf vokal: %d\n", CountVocal(root));
    printf("vokal dalam pohon: ");
    PrintVocal(root);
    printf("\n");

    printf("jumlah huruf konson: %d\n", CountConsonant(root));
    printf("konsonan dalam pohon: ");
    PrintConsonant(root);
    printf("\n");

    printf("modus: %c\n", Modus(root));

    printf("\nupdate 'd' menjadi 'x'\n");
    UpdateX(&root, 'd', 'x');

    printf("prefix ringkas setelah update: ");
    PrintPrefixRingkas(root);
    printf("\n");

    return 0;
}

/* Program   : mmatriks.c */
/* Deskripsi : driver ADT matriks integer */
/* NIM/Nama  : 24060123130106/Muhammad Yoga Aminudin */
/* Tanggal   : 18/09/2025 */
/***********************************/

#include <stdio.h>
#include <stdlib.h>
#include "matriks.c"

//h elper
void displayMenu();
Matriks* selectMatriks(int choice, Matriks* M1, Matriks* M2, Matriks* M3);
void printAllMatriks(Matriks M1, Matriks M2, Matriks M3);

int main() {
	/* KAMUS */
	Matriks M1, M2, M3;
	int pilihan, pilihanMatriks, pilihanMatriks2;
	int baris, kolom, nilai, row, col;

	/* ALGORITMA */
	initMatriks(&M1);
	initMatriks(&M2);
	initMatriks(&M3);

	do {
		system("cls"); // khusus windows
		printf("================ PROGRAM DRIVER ADT MATRIKS ================\n");
		printAllMatriks(M1, M2, M3);
		displayMenu();
		printf("Masukkan pilihan Anda: ");
		scanf("%d", &pilihan);

		Matriks* pM = NULL;
		Matriks* pM2 = NULL;

		switch (pilihan) {
			case 1: // initMatriks
				printf("Pilih matriks yang akan di-reset (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				if (pM) initMatriks(pM);
				printf("Matriks M%d berhasil di-reset.\n", pilihanMatriks);
				break;
			case 2: // populateMatriks
				printf("Pilih matriks yang akan diisi (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				printf("Masukkan jumlah baris: ");
				scanf("%d", &baris);
				printf("Masukkan jumlah kolom: ");
				scanf("%d", &kolom);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				if (pM) populateMatriks(pM, baris, kolom);
				break;
			case 3: // isiMatriksRandom
				printf("Pilih matriks (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				printf("Masukkan jumlah baris: ");
				scanf("%d", &baris);
				printf("Masukkan jumlah kolom: ");
				scanf("%d", &kolom);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				if (pM) isiMatriksRandom(pM, baris, kolom);
				break;
            case 4: // isiMatriksIdentitas
				printf("Pilih matriks (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				printf("Masukkan ukuran matriks identitas (n x n): ");
				scanf("%d", &baris);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				if (pM) isiMatriksIdentitas(pM, baris);
				break;
			case 5: // addX
				printf("Pilih matriks (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				printf("Masukkan nilai: ");
				scanf("%d", &nilai);
				printf("Masukkan baris: ");
				scanf("%d", &baris);
				printf("Masukkan kolom: ");
				scanf("%d", &kolom);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				if (pM) addX(pM, nilai, baris, kolom);
				break;
			case 6: // delX
				printf("Pilih matriks (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				printf("Masukkan nilai yang akan dihapus (kejadian pertama): ");
				scanf("%d", &nilai);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				if (pM) delX(pM, nilai);
				break;
			case 7: // searchX dan countX
				printf("Pilih matriks (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				printf("Masukkan nilai yang dicari: ");
				scanf("%d", &nilai);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				if (pM) {
					searchX(*pM, nilai, &row, &col);
					if (row != -999) {
						printf("Nilai %d ditemukan pertama kali di [%d][%d].\n", nilai, row, col);
					} else {
						printf("Nilai %d tidak ditemukan.\n", nilai);
					}
					printf("Jumlah kemunculan nilai %d: %d\n", nilai, countX(*pM, nilai));
				}
				break;
			case 8: // Operasi Aritmatika
				printf("Pilih matriks pertama (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				printf("Pilih matriks kedua (1, 2, 3): ");
				scanf("%d", &pilihanMatriks2);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				pM2 = selectMatriks(pilihanMatriks2, &M1, &M2, &M3);
				if (pM && pM2) {
					printf("\nHasil Penjumlahan (disimpan di M3):\n");
					M3 = addMatriks(*pM, *pM2);
					viewMatriks(M3);
					printf("\nHasil Pengurangan (disimpan di M3):\n");
					M3 = subMatriks(*pM, *pM2);
					viewMatriks(M3);
					printf("\nHasil Perkalian (disimpan di M3):\n");
					M3 = kaliMatriks(*pM, *pM2);
					viewMatriks(M3);
				}
				break;
            case 9: // kaliSkalarMatriks
				printf("Pilih matriks sumber (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
                printf("Masukkan nilai skalar: ");
                scanf("%d", &nilai);
				printf("Pilih matriks tujuan (1, 2, 3): ");
				scanf("%d", &pilihanMatriks2);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				pM2 = selectMatriks(pilihanMatriks2, &M1, &M2, &M3);
				if (pM && pM2) {
					*pM2 = kaliSkalarMatriks(*pM, nilai);
					printf("Hasil perkalian skalar M%d dengan %d disimpan di M%d.\n", pilihanMatriks, nilai, pilihanMatriks2);
				}
				break;
			case 10: // Transpose
				printf("Pilih matriks sumber (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
				printf("Pilih matriks tujuan untuk getTranspose (1, 2, 3): ");
				scanf("%d", &pilihanMatriks2);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				pM2 = selectMatriks(pilihanMatriks2, &M1, &M2, &M3);
				if (pM && pM2) {
					*pM2 = getTransposeMatriks(*pM);
					printf("Transpose dari M%d disimpan di M%d.\n", pilihanMatriks, pilihanMatriks2);
				}
                printf("\nSekarang transpose M%d secara in-place (langsung):\n", pilihanMatriks);
                if (pM) transposeMatriks(pM);
                viewMatriks(*pM);
				break;
			case 11: // addPadding
				printf("Pilih matriks sumber (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
                printf("Masukkan ukuran padding (misal: 1): ");
                scanf("%d", &nilai); // reuse 'nilai' for padding size
				printf("Pilih matriks tujuan (1, 2, 3): ");
				scanf("%d", &pilihanMatriks2);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				pM2 = selectMatriks(pilihanMatriks2, &M1, &M2, &M3);
				if (pM && pM2) *pM2 = addPadding(*pM, nilai);
				break;
			case 12: // Pooling
				printf("Pilih matriks sumber (harus berdimensi genap) (1, 2, 3): ");
				scanf("%d", &pilihanMatriks);
                printf("Masukkan ukuran pooling (misal: 2): ");
                scanf("%d", &nilai); // reuse 'nilai' for pool size
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				if (pM) {
                    printf("\nHasil Max Pooling (disimpan di M3):\n");
                    M3 = maxPooling(*pM, nilai);
                    viewMatriks(M3);
                    printf("\nHasil Average Pooling (disimpan di M3):\n");
                    M3 = avgPooling(*pM, nilai);
                    viewMatriks(M3);
                }
				break;
            case 13: // Konvolusi
                printf("Pilih matriks input (misal: M1): ");
                scanf("%d", &pilihanMatriks);
                printf("Pilih matriks kernel (misal: M2): ");
                scanf("%d", &pilihanMatriks2);
				pM = selectMatriks(pilihanMatriks, &M1, &M2, &M3);
				pM2 = selectMatriks(pilihanMatriks2, &M1, &M2, &M3);
                if (pM && pM2) {
                    printf("\nHasil Konvolusi (disimpan di M3):\n");
                    M3 = conv(*pM, *pM2);
                    viewMatriks(M3);
                }
                break;
			case 0:
				printf("Terima kasih! Program selesai.\n");
				break;
			default:
				printf("Pilihan tidak valid!\n");
				break;
		}

		if (pilihan != 0) {
			printf("\nTekan Enter untuk melanjutkan...");
			while (getchar() != '\n');
			getchar();
		}

	} while (pilihan != 0);

	return 0;
}

void displayMenu() {
    printf("------------------------ MENU ------------------------\n");
    printf("Konstruktor & Populasi:\n");
    printf(" 1. Reset/Init Matriks\n");
    printf(" 2. Populate Matriks (Isi dari keyboard)\n");
    printf(" 3. Isi Matriks Random\n");
    printf(" 4. Isi Matriks Identitas\n");
    printf("\nMutator:\n");
    printf(" 5. Add X (Tambah/ubah elemen pada [baris][kolom])\n");
    printf(" 6. Delete X (Hapus elemen pertama X)\n");
    printf("\nPencarian:\n");
    printf(" 7. Search & Count X\n");
    printf("\nOperasi Aritmatika & Lainnya:\n");
    printf(" 8. Penjumlahan, Pengurangan, Perkalian (Hasil di M3)\n");
    printf(" 9. Perkalian Skalar\n");
    printf(" 10. Transpose Matriks\n");
    printf("\nOperasi Machine Learning:\n");
    printf(" 11. Add Padding\n");
    printf(" 12. Max & Average Pooling\n");
    printf(" 13. Konvolusi\n");
    printf("\n 0. Keluar\n");
    printf("------------------------------------------------------\n");
}

Matriks* selectMatriks(int choice, Matriks* M1, Matriks* M2, Matriks* M3) {
	switch (choice) {
		case 1: return M1;
		case 2: return M2;
		case 3: return M3;
		default:
			printf("Pilihan matriks tidak valid!\n");
			return NULL;
	}
}

void printAllMatriks(Matriks M1, Matriks M2, Matriks M3) {
	printf("Status Matriks Saat Ini:\n");
	printf(" M1 (%dx%d, Kosong: %s, Penuh: %s):\n", getNBaris(M1), getNKolom(M1), isEmptyMatriks(M1) ? "Ya" : "Tidak", isFullMatriks(M1) ? "Ya" : "Tidak");
	viewMatriks(M1);
	printf(" M2 (%dx%d, Kosong: %s, Penuh: %s):\n", getNBaris(M2), getNKolom(M2), isEmptyMatriks(M2) ? "Ya" : "Tidak", isFullMatriks(M2) ? "Ya" : "Tidak");
	viewMatriks(M2);
	printf(" M3 (%dx%d, Kosong: %s, Penuh: %s):\n", getNBaris(M3), getNKolom(M3), isEmptyMatriks(M3) ? "Ya" : "Tidak", isFullMatriks(M3) ? "Ya" : "Tidak");
	viewMatriks(M3);
	printf("------------------------------------------------------\n");
}
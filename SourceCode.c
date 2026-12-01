#include <stdio.h>
#include <string.h>

struct perpus {
    int idbuku;
    char judul[50];
    char penulis[50];
    char StatusBuku[15];
};

int main() {
    struct perpus buku[10];
    int jumlahbuku = 0;
    int pilihan, cariIDbuku;
    int idx, geser, ketemu;

    do {
        printf("\n=== Selamat datang di perpus 21 ===\n");
        printf("--- Silahkan Pilih 1 menu ---\n");
        printf("1. Tambah buku\n");
        printf("2. Edit Buku\n");
        printf("3. Hapus Buku\n");
        printf("4. Lihat Daftar Buku\n");
        printf("5. Pinjam buku\n");
        printf("6. Kembalikan Buku\n");
        printf("0. Keluar\n");
        printf("SILAHKAN PILIH 1 MENU: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
///////////////////////
            case 1:
                // TAMBAH BUKU
                if (jumlahbuku < 10) {
                    printf("Masukan ID Buku     : ");
                    scanf("%d", &buku[jumlahbuku].idbuku);
                    printf("Masukan Judul Buku  : ");
                    scanf(" %49[^\n]", buku[jumlahbuku].judul);
                    printf("Penulis Buku        : ");
                    scanf(" %49[^\n]", buku[jumlahbuku].penulis);
                    strcpy(buku[jumlahbuku].StatusBuku, "Tersedia");
                    jumlahbuku++;
                    printf("YEAYYY BUKU BERHASIL DI TAMBAH!\n");
                } else {
                    printf("RAK BUKU PENUH OYYY!\n");
                }
                break;
///////////////////
            case 2:
                // EDIT BUKU
                printf("Masukan ID Buku yang ingin di edit : ");
                scanf("%d", &cariIDbuku);
                for (idx = 0; idx < jumlahbuku; idx++) {
                    if (buku[idx].idbuku == cariIDbuku) {
                        printf("Masukan Judul Buku Baru  : ");
                        scanf(" %49[^\n]", buku[idx].judul);
                        printf("Masukan Penulis Buku Baru: ");
                        scanf(" %49[^\n]", buku[idx].penulis);
                        printf("Buku berhasil di edit!\n");
                        break;
                    }
                }
                break;
////////////////////
            case 3:
                // HAPUS BUKU
                printf("Masukan ID Buku yang ingin di hapus : ");
                scanf("%d", &cariIDbuku);
                for (idx = 0; idx < jumlahbuku; idx++) {
                    if (buku[idx].idbuku == cariIDbuku) {
                        for (geser = idx; geser < jumlahbuku - 1; geser++) {
                            buku[geser] = buku[geser + 1];
                        }
                        jumlahbuku--;
                        printf("Buku berhasil di hapus!\n");
                        break;
                    }
                }
                break;
/////////////////
            case 4:
                // LIHAT DAFTAR BUKU
                if (jumlahbuku == 0) {
                    printf("GADA BUKU\n");
                } else {
                    for (idx = 0; idx < jumlahbuku; idx++) {
                        printf("ID Buku = %d | Judul Buku = %s | Penulis = %s | Status = %s\n",
                               buku[idx].idbuku, buku[idx].judul, buku[idx].penulis, buku[idx].StatusBuku);
                    }
                }

                break;
////////////////////
            case 5:
                // PINJAM BUKU
                printf("Masukan ID Buku yang ingin di pinjam : ");
                scanf("%d", &cariIDbuku);
                for (idx = 0; idx < jumlahbuku; idx++) {
                    if (buku[idx].idbuku == cariIDbuku) {
                        if (strcmp(buku[idx].StatusBuku, "Tersedia") == 0) {
                            strcpy(buku[idx].StatusBuku, "Dipinjam");
                            printf("Buku berhasil di pinjam!\n");
                        } else {
                            printf("Buku sedang dipinjam!\n");
                        }
                        break;
                    }
                }
                break;
////////////////////
                case 6 :
                printf("Masukan Id buku yang mau dikembalikan : ");
                scanf("%d", &cariIDbuku);
                ketemu = 0;
                for (idx = 0; idx < jumlahbuku; idx++)
                {
                    if (buku[idx].idbuku == cariIDbuku)
                    {
                        ketemu = 1;
                        if (strcmp(buku[idx].StatusBuku, "Dipinjam") == 0)
                        {
                            strcpy(buku[idx].StatusBuku, "Tersedia");
                            printf("Buku berhasil dikembalikan!\n");
                        }
                        else
                        {
                            printf("Buku tidak sedang dipinjam!\n");
                        }
                        break;
                    }
                }
                if (ketemu == 0)
                {
                    printf("ID buku tidak ditemukan!\n");
                }
                break;
///////////////////
            case 0:
                printf("Terima kasih sudah berkunjung ke Perpus 21!\n");
                break;

            default:
                printf("Pilihan tidak valid!\n");
                break;
        }
    } while (pilihan != 0);

    return 0;
}

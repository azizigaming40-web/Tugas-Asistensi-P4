#include <stdio.h>

int main() {
    int list[100];   // array untuk menyimpan nilai
    int jumlah = 0;  // banyaknya elemen dalam list
    int pilihan, nilai, i, ditemukan;

    do {
        printf("\n=== MENU ===\n");
        printf("1. Tambah nilai\n");
        printf("2. Hapus nilai\n");
        printf("3. Tampilkan list\n");
        printf("4. Keluar\n");
        printf("Pilih: ");
        scanf("%d", &pilihan);

        switch (pilihan) {
            case 1:
                printf("Masukkan nilai: ");
                scanf("%d", &nilai);
                list[jumlah] = nilai;
                jumlah++;
                break;

            case 2:
                printf("Nilai yang ingin dihapus: ");
                scanf("%d", &nilai);
                ditemukan = 0;

                for (i = 0; i < jumlah; i++) {
                    if (list[i] == nilai) {
                        // geser elemen ke kiri
                        for (int j = i; j < jumlah - 1; j++) {
                            list[j] = list[j + 1];
                        }
                        jumlah--;
                        ditemukan = 1;
                        printf("Nilai berhasil dihapus.\n");
                        break;
                    }
                }
                if (!ditemukan) {
                    printf("Nilai tidak ditemukan.\n");
                }
                break;

            case 3:
                if (jumlah == 0) {
                    printf("List kosong.\n");
                } else {
                    printf("Isi list: ");
                    for (i = 0; i < jumlah; i++) {
                        printf("%d", list[i]);
                        if (i < jumlah - 1) printf(", ");
                    }
                    printf("\n");
                }
                break;

            case 4:
                printf("Keluar dari program.\n");
                break;

            default:
                printf("Pilihan tidak valid.\n");
        }
    } while (pilihan != 4);

    return 0;
}

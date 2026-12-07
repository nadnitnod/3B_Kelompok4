#include <stdio.h>
#include <time.h>

int main() {
    int array[] = {10, 20, 25, 30, 40, 50, 60, 70, 80};
    int search;

    printf("Cari angka: ");
    scanf("%d", &search);

    clock_t start = clock();
    for (int i = 0; i < sizeof(array) / sizeof(array[0]); i++) {
        if (array[i] == search) {
            clock_t end = clock();
            printf("Index  : %d\n", i);
            printf("Waktu  : %f detik\n", (double)(end - start) / CLOCKS_PER_SEC);
            printf("Memori : %zu bytes\n", sizeof(array));
            return 0;
        }
    }
    clock_t end = clock();

    printf("Index  : -1\n");
    printf("Waktu  : %f detik\n", (double)(end - start) / CLOCKS_PER_SEC);
    printf("Memori : %zu bytes\n", sizeof(array));

    return 0;
}


int interpolationSearch(int data[], int jumlahData, int x) {
    int low = 0;
    int high = jumlahData - 1;

    while (low <= high && x >= data[low] && x <= data[high]) {
        if (data[low] == data[high]) {
            if (data[low] == x) return low;
            return -1;
        }

        int pos = low + (((double)(high - low) / (data[high] - data[low])) * (x - data[low]));

        if (data[pos] == x) {
            return pos;
        }
        if (data[pos] < x) {
            low = pos + 1;
        } else {
            high = pos - 1;
        }
    }
    return -1;
}

int main() {
    int jumlahData = sizeof(data) / sizeof(data[0]);
    int cari;

    printf("Data yang tersedia: 1, 4, 11, 25, 32, 37, 40, 43, 47\n");
    printf("Masukkan angka yang ingin dicari: ");
    scanf("%d", &cari);

    // Catat waktu mulai
    clock_t mulai = clock();

    int hasil = interpolationSearch(data, jumlahData, cari);

    // Catat waktu selesai dan hitung selisihnya
    clock_t selesai = clock();
    double waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

    if (hasil != -1) {
        printf("\nKetemu! Angka %d ada di indeks ke-%d\n", cari, hasil);
    } else {
        printf("\nAngka %d tidak ditemukan dalam data.\n", cari);
    }

    // Tampilkan waktu dan memori dalam bytes menggunakan sizeof
    printf("Waktu  : %.9f detik\n", waktu);
    printf("Memori : %zu bytes\n", sizeof(data));

    return 0;
}
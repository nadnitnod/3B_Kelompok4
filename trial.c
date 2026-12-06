#include <stdio.h>
#include <time.h>

// 1. Fungsi Linear Search
int linearSearch(int data[], int jumlahData, int x) {
    for (int i = 0; i < jumlahData; i++) {
        if (data[i] == x) {
            return i;
        }
    }
    return -1;
}

// 2. Fungsi Binary Search
int binarySearch(int data[], int jumlahData, int x) {
    int kiri = 0;
    int kanan = jumlahData - 1;

    while (kiri <= kanan) {
        int tengah = (kiri + kanan) / 2;
        if (data[tengah] == x) {
            return tengah;
        } else if (data[tengah] < x) {
            kiri = tengah + 1;
        } else {
            kanan = tengah - 1;
        }
    }
    return -1;
}

// 3. Fungsi Interpolation Search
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
    int array[] = {10, 20, 25, 30, 40, 50, 60, 70, 80};
    int n = sizeof(array) / sizeof(array[0]);
    int cari;
    clock_t mulai, selesai;
    double waktu;

    printf("Data yang tersedia: 10, 20, 25, 30, 40, 50, 60, 70, 80\n");
    printf("Masukkan angka yang ingin dicari: ");
    scanf("%d", &cari);

    // --- 1. Hasil Linear Search ---
    mulai = clock();
    int hasilLinear = linearSearch(array, n, cari);
    selesai = clock();
    waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

    printf("\n=== LINEAR SEARCH ===\n");
    printf("Index  : %d\n", hasilLinear);
    printf("Waktu  : %.9f detik\n", waktu);
    printf("Memori : %zu bytes\n", sizeof(array));

    // --- 2. Hasil Binary Search ---
    mulai = clock();
    int hasilBinary = binarySearch(array, n, cari);
    selesai = clock();
    waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

    printf("\n=== BINARY SEARCH ===\n");
    printf("Index  : %d\n", hasilBinary);
    printf("Waktu  : %.9f detik\n", waktu);
    printf("Memori : %zu bytes\n", sizeof(array));

    // --- 3. Hasil Interpolation Search ---
    mulai = clock();
    int hasilInterp = interpolationSearch(array, n, cari);
    selesai = clock();
    waktu = (double)(selesai - mulai) / CLOCKS_PER_SEC;

    printf("\n=== INTERPOLATION SEARCH ===\n");
    printf("Index  : %d\n", hasilInterp);
    printf("Waktu  : %.9f detik\n", waktu);
    printf("Memori : %zu bytes\n", sizeof(array));

    return 0;
}

   

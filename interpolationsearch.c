#include <stdio.h>
#include <time.h>

// [DIUBAH] 1. Kode Linear Search temanmu dikeluarkan dari main() 
// dan dibungkus menjadi fungsi sendiri agar tidak ada dua int main()
int linearSearch(int data[], int jumlahData, int x) {
    for (int i = 0; i < jumlahData; i++) {
        if (data[i] == x) {
            return i; // Mengembalikan indeks jika ketemu
        }
    }
    return -1; // Mengembalikan -1 jika tidak ketemu
}

// 2. Fungsi Interpolation Search (Tidak ada yang diubah dari kodemu)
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

// [DIUBAH] 3. Dijadikan HANYA SATU int main() di paling bawah
int main() {
    // [DIUBAH] Menggunakan 1 array saja (array temanmu dihapus) agar perbandingan adil
    int data[] = {1, 4, 11, 25, 32, 37, 40, 43, 47};
    int jumlahData = sizeof(data) / sizeof(data[0]);
    int cari;

    printf("Data yang tersedia: 1, 4, 11, 25, 32, 37, 40, 43, 47\n");
    printf("Masukkan angka yang ingin dicari: ");
    scanf("%d", &cari);

    // [DIUBAH] --- Bagian Pengujian Linear Search ---
    // Dipanggil lewat fungsi linearSearch() yang sudah dibuat di atas
    clock_t mulaiLinear = clock();
    int hasilLinear = linearSearch(data, jumlahData, cari);
    clock_t selesaiLinear = clock();
    double waktuLinear = (double)(selesaiLinear - mulaiLinear) / CLOCKS_PER_SEC;

    printf("\n=== HASIL LINEAR SEARCH ===\n");
    if (hasilLinear != -1) {
        printf("Ketemu! Angka %d ada di indeks ke-%d\n", cari, hasilLinear);
    } else {
        printf("Angka %d tidak ditemukan dalam data.\n", cari);
    }
    printf("Waktu  : %.9f detik\n", waktuLinear);
    printf("Memori : %zu bytes\n", sizeof(data));

    // [DIUBAH] --- Bagian Pengujian Interpolation Search ---
    // Variabel waktu dibedakan namanya (mulaiInterp & selesaiInterp) agar tidak bentrok dengan milik Linear Search
    clock_t mulaiInterp = clock();
    int hasilInterp = interpolationSearch(data, jumlahData, cari);
    clock_t selesaiInterp = clock();
    double waktuInterp = (double)(selesaiInterp - mulaiInterp) / CLOCKS_PER_SEC;

    printf("\n=== HASIL INTERPOLATION SEARCH ===\n");
    if (hasilInterp != -1) {
        printf("Ketemu! Angka %d ada di indeks ke-%d\n", cari, hasilInterp);
    } else {
        printf("Angka %d tidak ditemukan dalam data.\n", cari);
    }
    printf("Waktu  : %.9f detik\n", waktuInterp);
    printf("Memori : %zu bytes\n", sizeof(data));

    return 0;
}
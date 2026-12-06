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


#include <stdio.h> // 1. Wajib ada agar bisa pakai perintah printf

// 2. Fungsi untuk mencari angka
int interpolationSearch(int data[], int jumlahData, int x) {
    int low = 0;
    int high = jumlahData - 1;

    // Ulangi selama batas kiri <= batas kanan dan x masih di dalam rentang nilai array
    while (low <= high && x >= data[low] && x <= data[high]) {
        
        // Rumus tebakan posisi (pos)
        int pos = low + (((double)(high - low) / (data[high] - data[low])) * (x - data[low]));

        // Cek 1: Langsung ketemu!
        if (data[pos] == x) {
            return pos; // Kembalikan nomor indeksnya, lalu berhenti
        }

        // Cek 2: Target lebih besar dari tebakan -> geser batas kiri ke kanan
        if (data[pos] < x) {
            low = pos + 1;
        } 
        // Cek 3: Target lebih kecil dari tebakan -> geser batas kanan ke kiri
        else {
            high = pos - 1;
        }
    }

    return -1; // Kalau sampai selesai tidak ketemu, kembalikan -1
}

// 3. Program utama yang pertama kali dijalankan komputer
int main() {
    int data[] = {1, 4, 11, 25, 32, 37, 40, 43, 47};
    int jumlahData = 9; // Jumlah total elemen di atas
    int cari = 32;      // Angka yang mau dicari

    // Panggil fungsi pencarian dan simpan hasilnya ke variabel 'hasil'
    int hasil = interpolationSearch(data, jumlahData, cari);

    if (hasil != -1) {
        printf("Ketemu di indeks ke-%d\n", hasil);
    } else {
        printf("Angka tidak ditemukan\n");
    }

    return 0;
}
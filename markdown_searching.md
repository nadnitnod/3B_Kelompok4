
#Markdown Algoritma Searching Struktur Linear, Binary, Searching
## Kelompok_4

'''C 

#Include <stdio.h>
// Digunakan Untuk Membaca Hasil Input Dari Keyboard

#include <time.h>
// Digunakan Untuk Membaca waktu selama proses compile 

### Declare Binary

int binary(int array[], int n, int search);
```

### Parameter

| Parameter | Tipe Data | Deskripsi |
| :--- | :--- | :--- |
| `array[]` | `int[]` | *Array* sumber yang berisi elemen terurut (*ascending*). |
| `n` | `int` | Jumlah total elemen di dalam `array`. |
| `search` | `int` | Nilai target yang ingin dicari. |

### Nilai Kembalian (*Return Value*)

* **`int`**: Mengembalikan posisi indeks elemen jika ditemukan (`0` hingga `n - 1`), atau **`-1`** jika nilai `search` tidak ada di dalam *array*.
# Laporan Praktikum Interpolation Search

## 1. Penjelasan

Interpolation Search adalah algoritma pencarian data pada array yang sudah terurut. Algoritma ini memperkirakan posisi data berdasarkan nilai awal dan akhir array untuk menemukan angka yang dicari.

## 2. Langkah-Langkah Program

### Langkah 1. Membuat Fungsi Interpolation Search

```c
int inter(int arr[], int n, int x) {
    int low = 0, high = n - 1;

    while (low <= high && x >= arr[low] && x <= arr[high]) {
        if (low == high) return (arr[low] == x) ? low : -1;

        int pos = low + (((double)(high - low) / (arr[high] - arr[low])) * (x - arr[low]));

        if (arr[pos] == x) return pos;
        if (arr[pos] < x) low = pos + 1;
        else high = pos - 1;
    }
    return -1;
}
```

**Penjelasan:** Fungsi ini digunakan untuk mencari angka dalam array dengan menghitung perkiraan posisi data. Jika angka ditemukan, fungsi mengembalikan indeksnya. Jika tidak ditemukan, fungsi mengembalikan `-1`.

### Langkah 2. Membuat Array dan Variabel

```c
int array[] = {10, 20, 25, 30, 40, 50, 60, 70, 80};
int search;
int n = sizeof(array) / sizeof(array[0]);
```

**Penjelasan:** Membuat array berisi sembilan angka yang sudah terurut. Variabel `search` digunakan untuk menyimpan angka yang akan dicari, sedangkan `n` menyimpan jumlah elemen array.

### Langkah 3. Memasukkan Angka yang Dicari

```c
printf("Cari angka: ");
scanf("%d", &search);
```

**Penjelasan:** Pengguna memasukkan angka yang ingin dicari melalui keyboard.

### Langkah 4. Melakukan Pencarian Data

```c
int indexInter = inter(array, n, search);
```

**Penjelasan:** Memanggil fungsi Interpolation Search untuk mencari angka yang dimasukkan pengguna di dalam array.

### Langkah 5. Menampilkan Hasil

```c
printf("index : %d\n", indexInter);
printf("Waktu : %d\n", CLOCKS_PER_SEC);
printf("sizeof : %d\n", sizeof(array));
```

**Penjelasan:** Menampilkan indeks hasil pencarian, konstanta CLOCKS_PER_SEC, dan ukuran array dalam byte.

## 3. Kesimpulan

Interpolation Search merupakan algoritma pencarian yang menggunakan perkiraan posisi untuk menemukan data dalam array terurut. Algoritma ini efektif digunakan pada data dengan distribusi nilai yang relatif merata.


#Markdown Algoritma Searching Struktur Linear, Binary, Searching

'''C 

#Include <stdio.h>
// Digunakan Untuk Membaca Hasil Input Dari Keyboard

#include <time.h>
// Digunakan Untuk Membaca waktu selama proses compile 

###Declare Binary

int binary(int array[], int n, int search);
```

###Parameter

| Parameter | Tipe Data | Deskripsi |
| :--- | :--- | :--- |
| `array[]` | `int[]` | *Array* sumber yang berisi elemen terurut (*ascending*). |
| `n` | `int` | Jumlah total elemen di dalam `array`. |
| `search` | `int` | Nilai target yang ingin dicari. |

###Nilai Kembalian (*Return Value*)

* **`int`**: Mengembalikan posisi indeks elemen jika ditemukan (`0` hingga `n - 1`), atau **`-1`** jika nilai `search` tidak ada di dalam *array*.
1. Tentukan `kiri = 0` //area pencarian dimulai dari kotak nomor 0 dan 'kanan = n - 1` //area pencarian berakhir di kotak terakhir.
2. Selama `kiri <= kanan` //ulangi terus selama masih ada kotak yang belum diperiksa, hitung `tengah = (kiri + kanan) / 2` //cari kotak yang letaknya di tengah-tengah area pencarian.
3. Jika `array[tengah] == search`, simpan indeks lalu berhenti
4. Jika `array[tengah] < search`, cari di `kanan (kiri = tengah + 1)`
5. Jika `array[tengah] > search`, cari di `kiri (kanan = tengah - 1)`
6. Jika perulangan selesai tanpa hasil, indeks tetap `-1` //nilai tidak ditemukan atau tidak ada di array

#Linear
### Penjelasan Fungsi Linear
- **int main ()** = fungsi utama untuk menentukan titik awal dalam menjalankan program
- **int array []** = menyimpan sekumpulan nilai bilangan bulat (integer) dalam satu variabel 
- **{10, 20, 30, 40, 50, 60, 70, 80}** = ini sebagai nilai array
- **int search** ; tempat penyimpanan data pada bilangan bulat(integer)
- **int n = sizeof(array) / sizeof(array[0])**; menghitung jumlah elemen (panjang) dari sebuah array
- **printf("Cari angka: ")**; perintah untuk menampilkan teks *(string)* **"Cari angka"** yang menjadi petunjuk program sedang meminta masukan 
- **scanf("%d", &search)**; menerima masukan input dari pengguna berupa format **%d** yang memberi informasi bahwa data akan dibaca bertipe bilangan bulat desimal, simbol & sebagai petunjuk untuk menuju pada variabel search dan nilai yang diketikkan pengguna dapat di simpan didalamnya
- **for (int i = 0; i < n; i++)** struktur perulangan *(for loop)* dan for untuk menjalankan suatu blok kode secara berulang selama kondisi tertentu masih terpenuhi *int i = 0* membuat variabel penghitung i (integer) yang akan dimulai dari 0 dijalankan sekali hanya di awal dengan kondisi perulangan pada i < n yang akan terus berjalan nilai i lebih kecil dari n; jika sudah tidak memenuhi, perulangan akan terhenti dan i++ akan terus menambah nilai dari i sebanyak 1 kali, setiap kali satu putaran perulangan selesai
- **if (array[i] == search) if (.....)** mengecek suatu syarat : blok kode didalamnya yang akan jalan apabila hasilnya **benar(true)** *array[i]* mengambil nilai pada posisi indeks ke-1 == untuk perbandingan kesamaan nilai search variabel untuk menyimpan nilai target yang akan dicari
- **printf("index  : %d\n", i)**; menampilkan index atau posisi data dengan menggunakan %d yang menghasilkan bilangan bulat dari variabel i, dan ditutup dengan \n atau batas baris
- **printf("Waktu  : %d\n", CLOCKS_PER_SEC)**; menampilkan jumlah detik yang digunakan sistem #include <time.h> untuk mengeksekusi program, sedangkan **CLOCKS_PER_SEC** merupakan bawaan dari <time.h> dan ditutup dengan \n atau batas baris
- **printf("sizeof : %d\n", sizeof(array))**; menampilkan total ukuran memori yang dipakai oleh variabel **array** dalam satuan byte, sedangkan sizeof menjadi operator untuk menghitung seluruh kapasitas memori **array**, dan ditutup dengan \n atau batas baris 
- **break;** = untuk menghentikan perulangan [for] ketika angka yang dicari sudah ditemukan
- **clock_t start = clock()** = untuk mencatat waktu awal sebelum program dijalankan
- **clock_t end = clock()** = untuk mencatat waktu akhir setelah program dijalankan 
###Langkah-langkah 
1. Membuat fungsi utama int main() dan mendeklarasikan array yang berisi kumpulan angka sebagai data yang akan dicari

    ```int main() ```

    ```int array[] = {10, 20, 25, 30, 40, 50, 60, 70, 80};```
2. Membuat variabel search untuk menyimpan angka yang akan dimasukkan dan dicari oleh pengguna. 

    ```int search;```
3. Menghitung jumlah elemen dalam array dengan membagi ukuran keseluruhan array dengan ukuran satu elemen array.

    ```int n = sizeof(array) / sizeof(array[0]);```
4. Menampilkan perintah kepada pengguna untuk memasukkan angka, kemudian menyimpan input tersebut ke dalam variabel search. 
    
    ```printf("Cari angka: ");```

    ```scanf("%d", &search);```
5. Menggunakan perulangan for untuk memeriksa setiap elemen array secara berurutan, dimulai dari indeks 0 hingga jumlah elemen array.
    
    ```for (int i = 0; i < n; i++)```
6. Menggunakan percabangan if untuk membandingkan setiap elemen array dengan angka yang dimasukkan pengguna. Jika nilainya sama, berarti angka ditemukan. 

    ```if (array[i] == search)```
7. Menampilkan posisi indeks dari angka yang berhasil ditemukan dalam array.

    ```printf("index : %d\n", i);```
8. Menampilkan konstanta CLOCKS_PER_SEC, yaitu jumlah satuan clock per detik yang digunakan sebagai dasar pengukuran waktu pada bahasa C

    ```printf("Waktu : %d# Laporan Praktikum Interpolation Search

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

Interpolation Search merupakan algoritma pencarian yang menggunakan perkiraan posisi untuk menemukan data dalam array terurut. Algoritma ini efektif digunakan pada data dengan distribusi nilai yang relatif merata.\n", CLOCKS_PER_SEC);```
9. Menghitung dan menampilkan ukuran keseluruhan array

    ```printf("sizeof : %d\n", sizeof(array));```
10. Menghentikan perulangan **for** ketika angka yang dicari sudah ditemukan agar program tidak melanjutkan pemeriksaan elemen berikutnya.

    ```break;```

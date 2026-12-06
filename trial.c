#include <stdio.h>
#include <time.h>

int main() {
    int array[] = {10, 20, 25, 30, 40, 50, 60, 70, 80};
    int search;

    printf("Cari angka: ");
    scanf("%d", &search);

    clock_t startlinear = clock (); 
    for (int i = 0; i < sizeof(array); i++) {
        if (array[i] == search) 
        break;
         clock_t endlinear = clock (); 
        {
            printf("index : %d\n", i);
            printf("Waktu  : %f\n", CLOCKS_PER_SEC);
            printf("sizeof : %d\n", sizeof(array));
        
        }
    }
    
    int binary() {
        int langkahBinary=0;
        int IndexBinary =-1;
        int kiri =0;
        int kanan = n-1;

        clock_t start = clock (); 
    while (kiri<=kanan){
        langkahBinary++;
        int tengah = (kiri+kanan)/2;
            if (array[tengah]==search){
            IndexBinary = tengah;
            break; }
            else if (array[tengah]<search){
            kiri = tengah+1; }
            else{
            kanan = tengah-1;}
        } 
        clock_t end = clock();
        double waktu = (double)(end-start)/CLOCKS_PER_SEC;

          { printf("index : %d\n", IndexBinary);
            printf("Waktu  : %f\n", langkahBinary);
            printf("sizeof : %d\n", sizeof(array));
            return 0;
            }   
        }   

int interpolationSearch(int data[], int jumlahData, int x) {
    int low = 0;
    int high = jumlahData - 1;

    while (low <= high && x >= data[low] && x <= data[high]) {
        if (low == high) {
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

    int data[] = {1, 4, 11, 25, 32, 37, 40, 43, 47};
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


   

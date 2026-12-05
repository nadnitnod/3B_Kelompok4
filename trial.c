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
            printf("Index  : %d\n", i);
            printf("Waktu  : %f detik\n", CLOCKS_PER_SEC);
            printf("memori : %zu bytes\n", sizeof(array));
            return 0;
        }
    }
    clock_t end = clock();

    return 0;
}
    int Binary { 
        int kiri =0 
        int kanan = n-1;
      while (kiri<=kanan){
        langkah++
        int tengah = (kiri+kanan+1)/2;
        if (array[tengah]==search){
            printf("Index  : %d\n", tengah);
            printf("Waktu  : %f detik\n", CLOCKS_PER_SEC);
            printf("memori : %zu bytes\n", sizeof(array));
            return 0;
        }
        else if (array[tengah]<search){
            kiri = tengah+1;
        }
        else{
            kanan = tengah-1;
        }
}
}

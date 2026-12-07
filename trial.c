#include <stdio.h>
#include <time.h>

int main() {
    int array[] = {10, 20, 25, 30, 40, 50, 60, 70, 80};
    int search;

    printf("Cari angka: ");
    scanf("%d", &search);

    for (int i = 0; i < sizeof(array); i++) {
        if (array[i] == search) {
            printf("index  : %d\n", i);
            printf("Waktu  : %d\n", CLOCKS_PER_SEC);
            printf("sizeof : %d\n", sizeof(array));
            break;
        }
    }
    clock_t start = clock (); 
    clock_t end = clock ();

    #include <stdio.h>
#include <time.h>

int main() {
    int array[] = {10, 20, 25, 30, 40, 50, 60, 70, 80};
    int search;
    int n = sizeof(array) / sizeof(array[0]);

    printf("Cari angka: ");
    scanf("%d", &search);

    for (int i = 0; i < n; i++) {
        if (array[i] == search) {
            printf("index  : %d\n", i);
            printf("Waktu  : %d\n", CLOCKS_PER_SEC);
            printf("sizeof : %d\n", sizeof(array));
            break;
        }
    }
        clock_t start = clock (); 
        clock_t end = clock ();

    int binary(int array[], int n, int search) {
        int langkahBinary = 0;int IndexBinary = -1; int kiri = 0; int kanan = n - 1;

        clock_t start = clock();
         while (kiri<=kanan){
        langkahBinary++;
        int tengah = (kiri+kanan)/2;
            if (array[tengah]==search){
            IndexBinary = tengah;
            break; 
        }
            else if (array[tengah]<search){
            kiri = tengah + 1; 
        }
            else {
            kanan = tengah - 1;
        }
    }
            clock_t end = clock();
            
            printf("index : %d\n", IndexBinary);
            printf("Langkah : %d\n", langkahBinary);
            printf("Waktu : %.6f\n",
            (double)(end - start) / CLOCKS_PER_SEC);
            printf("sizeof : %d\n", (int)(sizeof(int) * n));

            return IndexBinary;
         }     }

    int inter(int arr[], int n, int x) {
    int low = 0, high = n - 1;

    while (low <= high && x >= arr[low] && x <= arr[high]) {
        if (low == high) return (arr[low] == x) ? low : -1;

        int pos = low + ((( double)(high - low) / (arr[high] - arr[low])) * (x - arr[low]));

        if (arr[pos] == x) return pos;
        if (arr[pos] < x) low = pos + 1;
        else high = pos - 1;
    }
    return -1;
  } 

    clock_t start = clock();
    int indexInter = inter(array, jumlahData, search);
    clock_t end = clock();
    int waktu = (int)((end - start) * 1000000 / CLOCKS_PER_SEC);

    printf("index  : %d\n", indexInter);
    printf("Waktu  : %d\n", waktu);
    printf("sizeof : %d\n", (int)sizeof(array));
      
    return 0; 
 
  }

            }   

}
    
    

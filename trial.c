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
    
    

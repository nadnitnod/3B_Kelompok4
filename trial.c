
LINEAR SEARCH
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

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

int binary() {
        int langkahBinary=0;int IndexBinary =-1;int kiri =0;int kanan = n-1;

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

          { printf("index : %d\n", IndexBinary);
            printf("Waktu  : %d\n",langkahBinary);
            printf("sizeof : %d\n", sizeof(array));
        
            }   



}
    
    

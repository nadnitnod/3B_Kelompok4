#include <stdio.h>
#include <stdlib.h>
#include <time.h>


int main(void)
{
    printf("## program linear seacrh ##\n");
    printf("============================\n");

    int arr_count, i, num;
    clock_t start, end;
    double cpu_time_used;

    printf("masukkan jumlah data: ");
    scanf("%d",&arr_count);
    int input[arr_count];

    printf("masukkan %d data (dipisah dengan enter): \n",arr_count);

    //simpan setiap data yang dimasukkan ke dalam array
    for(i = 0; i < arr_count; i++){
        scanf("%d",&input[i]);
    }

    printf("\n");

    printf("masukkan data yang akan dicari: ");
    scanf("%d",&num);

    //proses pencarian data
    start = clock();
    for(i = 0; i < arr_count; i++){
        if(input[i] == num){
            printf("data ditemukan pada index ke-%d",i);
            break;

        }
    }
    end = clock();
    cpu_time_used = ((double) (end - start)) /  CLOCKS_PER_SEC;
    printf("\nWaktu eksekusi: %f dettik\n", cpu_time_used);
    printf("memori yang digunakan: %lu bytes\n", sizeof(input));
    
    if(i == arr_count){
        printf("data tidak ditemukan");
    }

    printf("\n");
    return 0;

}

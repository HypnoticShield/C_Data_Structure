#include <stdio.h>
#include <string.h>
int main(){
    int a[] = {4, 5, 9, 8, 10};
    int b[] = {11, 2, 8, 7, 3};

    int i, j, temp, c1 = 0, c2 = 0, c3 = 0, c4 = 0, c5 = 0, c6 =0;
    printf("array1: ");
    for (i = 0; i < 5; i++){
        for (j = 0; j < 5 - i - 1; j++){
            ++c1;
            if (a[j] > a[j+1]){
                ++c2;
                temp = a[j];
                a[j] = a[j+1];
                a[j+1] = temp; 
            }
            else{
                ++c3;
            }
        }
        printf("pass %d: ", i+1);
        for (int k = 0; k < 5; k++){
            printf("%d ", a[k]);
        }
        printf("\n");
    }
    printf("\narray2: ");
    for (i = 0; i < 5; i++){
        for (j = 0; j < 5 - i - 1; j++){
            ++c4;
            if (b[j] > b[j+1]){
                ++c5;
                temp = b[j];
                b[j] = b[j+1];
                b[j+1] = temp; 
            }
            else{
                ++c6;
            }
        }
        printf("pass %d: ", i+1);
        for (int k = 0; k < 5; k++){
            printf("%d ", b[k]);
        }
        printf("\n");
    }
    printf("array1:   comparisons = %d, swaps = %d, notswaps = %d\n", c1, c2, c3);
    printf("array2:   comparisons = %d, swaps = %d, notswaps = %d\n", c4, c5, c6);
}
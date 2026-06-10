//Insertion Sort

#include <stdio.h>

int main(){
    int n, tmp, q;
    printf("Enter the number of elements in the array\n");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    for(int c = 1; c < n; c++){
        tmp = arr[c];
        q = c - 1;
        while( tmp < arr[q]){
            arr[q + 1] = arr[q];
            q--;
        }
        arr[q + 1] = tmp;
    }
    printf("The sorted array is:\n");
    for(int i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
    printf("Thank you");
}
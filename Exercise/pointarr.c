#include <stdio.h>
#include <stdlib.h>
int main() {
    int n;
    printf("Enter the size of the array: ");
    scanf("%d", &n);
    int *arr[n];
    arr[n] = (int *)malloc(n * sizeof(int));
    printf("Enter the elements of the array: ");
    for(int i=0; i<n; i++){
        scanf("%d", &arr[i]);
        arr[i] = &arr[i];
    }
    for(int i=0; i<n; i++){
        printf("%d ", *arr[i]);
    }
    free(arr);
    return 0;
}

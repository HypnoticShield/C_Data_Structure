//WAP to extract minimum element of on array

#include <stdio.h>

int smallest_element(int arr[], int size) {
    int small = arr[0];
    for (int i = 1; i < size; i++) {   // Loop to find the smallest element
        if (arr[i] < small) {
            small = arr[i];
        }
    }
    return small;
}



int main() {
    int size;
    printf("Enter the size of the array: ");
    scanf("%d", &size);
    int arr[size];
    printf("Enter the elements of the array: ");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }
    int small = smallest_element(arr, size);
    printf("Smallest element: %d\n", small);
    return 0;
}

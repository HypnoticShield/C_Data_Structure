#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void interchangeMinMax(int arr[], int size) {
    // Find the minimum element
    int minindex = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < arr[minindex]) {
            minindex = i;
        }
    }

    // Find the maximum element
    int maxindex = 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > arr[maxindex]) {
            maxindex = i;
        }
    }

    // Swap
    swap(&arr[minindex], &arr[maxindex]);

    // Find the second minimum element
    minindex = (minindex == 0) ? 1 : 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < arr[minindex] && i != maxindex) {
            minindex = i;
        }
    }

    // Find the second maximum element
    maxindex = (maxindex == 0) ? 1 : 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > arr[maxindex] && i != minindex) {
            maxindex = i;
        }
    }

    // Swap
    swap(&arr[minindex], &arr[maxindex]);

    // Find the third minimum element
    minindex = (minindex == 0 || minindex == 1) ? 2 : 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] < arr[minindex] && i != maxindex && i != minindex) {
            minindex = i;
        }
    }

    // Find the third maximum element
    maxindex = (maxindex == 0 || maxindex == 1) ? 2 : 0;
    for (int i = 0; i < size; i++) {
        if (arr[i] > arr[maxindex] && i != minindex && i != maxindex) {
            maxindex = i;
        }
    }

    // Swap
    swap(&arr[minindex], &arr[maxindex]);
}

int main() {
    int size;
    printf("Enter the size of the array (>= 6): ");
    scanf("%d", &size);
    int arr[size];

    if (size < 6) {
        printf("Size should be greater than or equal to 6");
        return 0;
    }

    printf("Enter the elements of the array: ");
    for (int i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    }

    interchangeMinMax(arr, size);

    printf("Array after interchanging: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}


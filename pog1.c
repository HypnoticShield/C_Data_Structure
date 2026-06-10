//WAP to interchange atleast three smallest elements with three greatest elements of an array
//Tom has n boxes of balls, in one minute he can either add or remove a ball from any box. Tell the minimum amount of time it will take to make gcd of all the balls divisible by k. Input T(denotes total number of test cases). The first line of each test case contains N(Total no of boxes) followed by N(Space separated positive integers) where ith integer denotes the number of balls in the ith box. Output the minimum amount of time it will take to make gcd of all the balls divisible by k. Constraints: 1<=T<=10   1<=N<=10^5  1<=k<=10^9  1<=no. of balls in a box<=10^5
#include <stdio.h>

void swap(int *a, int *b) {
    int temp = *a;
    *a = *b;
    *b = temp;
}

void interchangeMinMax(int arr[], int size) {
    // Find the minimum element
    int minindex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minindex]) {
            minindex = i;
        }
    }

    // Find the maximum element
    int maxindex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxindex]) {
            maxindex = i;
        }
    }

    // Swap 
    swap(&arr[minindex], &arr[maxindex]);

    // Find the second minimum element
    minindex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minindex] && i != maxindex) {
            minindex = i;
        }
    }

    // Find the second maximum element
    maxindex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxindex] && i != minindex) {
            maxindex = i;
        }
    }

    // Swap 
    swap(&arr[minindex], &arr[maxindex]);

    // Find the third minimum element
    minindex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] < arr[minindex] && i != maxindex && i != minindex) {
            minindex = i;
        }
    }

    // Find the third maximum element
    maxindex = 0;
    for (int i = 1; i < size; i++) {
        if (arr[i] > arr[maxindex] && i != minindex && i != maxindex) {
            maxindex = i;
        }
    }

    // Swap 
    swap(&arr[minindex], &arr[maxindex]);
}

int main() {
    int size;
    printf("Enter the size of the array(>=6): ");
    scanf("%d", &size);
    int arr[size];
    if(size<6){
        printf("Size should be greater than 6");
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
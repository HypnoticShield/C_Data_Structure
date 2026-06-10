#include <stdio.h>

int linearSearch(int arr[], int size, int key) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == key) {
            return i; 
        }
    }
    return -1; 
}

int main() {
    int MAX_SIZE, i, key, no_elements;
    char boo;
    printf("Enter the size of the array:");
    scanf("%d", &MAX_SIZE);
    
    int arr[MAX_SIZE];
    printf("Do you want to  enter the elements of the array? (y/n): ");
    scanf(" %c", &boo);
    if (boo == 'y') {
        printf("Enter the number of elements you wnat to enter: ");
        scanf("%d", &no_elements);
    }
    else if (boo == 'n') {
        printf("Thank you!\n");
        return 0;
    }
    else {
        printf("Invalid input!\n");
        return 0;
    }
    

    if (no_elements <= 0 || no_elements > MAX_SIZE) {
        printf("Invalid size!\n");
        return 0;
    }

    printf("Enter the elements of the array:\n");
    for (i = 0; i < no_elements; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &key);

    int result = linearSearch(arr, no_elements, key);
    
    if (result == -1) {
        printf("Element not found\n");
    } else {
        printf("Element found at index %d\n", result);
    }
    return 0;
}

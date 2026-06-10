#include <stdio.h>
#include <stdlib.h>

int main() {
    
    int no_elements, element, i, loc, MAX_SIZE;
    int *ub, *lb;
    char boo;
    

    printf("Enter the size of the array: ");
    scanf("%d", &MAX_SIZE);
    int arr[MAX_SIZE];

    printf("Do you want to  enter the elements of the array? (y/n): ");
    scanf("%c", &boo);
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
   


    if (no_elements < 0 || no_elements > MAX_SIZE) {
        printf("Invalid no. of elements!\n");
        return 0;
    }

    printf("Enter the elements of the array:\n");
    for (i = 0; i < no_elements; i++) {
        printf("Element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    ub = arr + no_elements;
    lb = arr;
    printf("Enter the element to insert at the particualar index: ");
    scanf("%d", &element);
    printf("Enter the index: ");
    scanf("%d", &loc);

    if (loc < 0 || loc > no_elements) {
        printf("Invalid index!\n");
        return 0;
    }

    else if (no_elements == MAX_SIZE) {
        printf("Array is full. Cannot insert element.\n");
        return 0;
    } 
    
    else if (no_elements == 0) {
        
        *lb = element;
        no_elements++;

        printf("Element inserted successfully!\n");

        printf("\n");
    }
    
    else {
        int *tmp = ub;
        for (i = no_elements; i > loc; i--) {
            *(tmp+1) = *(tmp);
            tmp--;
        }
        *(lb+loc) = element;
        no_elements++;

        printf("Element inserted successfully!\n");

        printf("\n");
    }

    printf("Updated array: ");
        for (i = 0; i < no_elements; i++) {
            printf("%d ", arr[i]);
        }
    return 0;
}

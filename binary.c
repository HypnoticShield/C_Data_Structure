#include <stdio.h>
#include <stdlib.h>

int binarySearch(int arr[], int no_elements, int key) {
    int beg = 0, end = no_elements - 1;
    while (beg <= end) {                 //logic for binary search
        int mid = (beg + end) / 2;
        if (key == arr[mid]) {
            return mid;
        } else if (key < arr[mid]) {
            end = mid - 1;
        } else if (key > arr[mid]) {
            beg = mid + 1;
        }
    }
    return -1;
}



int main()
{
    int MAX_SIZE, i, key, no_elements;
    char _bool;
    printf("Enter the size of the array:");
    scanf("%d", &MAX_SIZE);                //input size of array
    
    int arr[MAX_SIZE];
    printf("Do you want to  enter the elements of the array? (y/n): ");
    scanf(" %c", &_bool);                 //input choice
    if (_bool == 'y')
    {
        printf("Enter the number of elements you wnat to enter: ");
        scanf("%d", &no_elements);         //input number of elements

        if (no_elements <= 0 || no_elements > MAX_SIZE) 
        {
            printf("Invalid size!\n");            //check for invalid size
            return 0;
        }
        
        printf("Enter the elements of the array:\n");
        for (i = 0; i < no_elements; i++) 
        {
            printf("Element %d: ", i + 1);             //input elements
            scanf("%d", &arr[i]);
        }
    }
    else if (_bool == 'n') {
        no_elements = MAX_SIZE;
        printf("Storing random elements in the array:\n"); 
        for (i = 0; i < no_elements; i++)                 //random elements
        {
            arr[i] = rand() % 1000;
        }
    }
    else 
    {
        printf("Invalid input!\n");                 
        return 0;
    }
    

    
    
    
    for (int i = 0; i <= no_elements - 1; i++)              //bubble sort
    {
        for (int j = 0; j < no_elements - i - 1; j++) 
        {       
            if (arr[j] > arr[j + 1]) 
            {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];
                    arr[j + 1] = temp;
            }
        }
    }
    
    
     printf("Enter the element to search: ");
    scanf("%d", &key);

    int result = binarySearch(arr, no_elements, key);              //binary search
    
    if (result == -1) 
    {
        printf("Element not found\n");
    } 
    else 
    {
        printf("Element found at index %d\n", result);
    }
    return 0;
}

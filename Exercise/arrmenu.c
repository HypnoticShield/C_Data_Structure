
#include <stdio.h>
#include <stdlib.h>


int main(){
    int MAX_SIZE, i, key, no_elements, choice;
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
        printf("Invalid input!\n");              //check for invalid input
        return 0;
    }
    loop:                               //label for loop
    printf("What do you want to do?\n");
    printf("1. Search for an element\n");
    printf("2. Sort the array\n");
    printf("3. Insert an element\n");
    printf("4. Delete an element\n");
    printf("5. Display the array\n");
    printf("6. Exit\n");
    scanf("%d", &choice);
    switch (choice)                //switch case for choices
    {
    case 1:
        printf("Enter the element you want to search: ");
        scanf("%d", &key);
        int beg = 0, end = no_elements - 1;
        while (beg <= end) 
        {
            int mid = (beg + end) / 2;
            if (key == arr[mid]) 
            {
                printf("Element found at index %d\n", mid);
                break;
            } 
            else if (key < arr[mid])                        //binary search
            {
                end = mid - 1;
            } 
            else if (key > arr[mid]) 
            {
                beg = mid + 1;
            }
        }
        if (beg > end) 
        {
            printf("Element not found!\n");
        }
        goto loop;
        break;
    case 2:
        printf("Sorting the array...\n");
        for (i = 0; i < no_elements - 1; i++) 
        {
            for (int j = 0; j < no_elements - i - 1; j++) 
            {
                if (arr[j] > arr[j + 1]) 
                {
                    int temp = arr[j];
                    arr[j] = arr[j + 1];                 //bubble sort
                    arr[j + 1] = temp;
                }
            }
        }
        printf("Array sorted!\n");
        goto loop;
        break;
    case 3:                     //insertion
        printf("Where do you want to insert the element?\n");
        printf("1. At the beginning\n");
        printf("2. At the end\n");
        printf("3. At a specific position\n");   
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                printf("Enter the element to insert at the beginning: ");
                scanf("%d", &key);
                if (no_elements == MAX_SIZE) 
                {
                    printf("Array is full. Cannot insert element.\n");
                    return 0;
                } 
                else if (no_elements == 0) 
                {
                    arr[0] = key;
                    no_elements++;
                    printf("Element inserted successfully!\n");
                }                                                   //insertion at beginning
                else 
                {
                    for (i = no_elements; i > 0; i--) 
                    {
                        arr[i] = arr[i - 1];
                    }
                    arr[0] = key;
                    no_elements++;
                    printf("Element inserted successfully!\n");
                }
                goto loop;
                break;
            case 2:
                printf("Enter the element to insert at the end: ");
                scanf("%d", &key);
                if (no_elements == MAX_SIZE) 
                {
                    printf("Array is full. Cannot insert element.\n");
                    return 0;
                } 
                else                                                //insertion at end
                {
                    arr[no_elements] = key;
                    no_elements++;
                    printf("Element inserted successfully!\n");
                }
                goto loop;
                break;
            case 3:
                printf("Enter the element to insert: ");
                scanf("%d", &key);
                printf("Enter the index: ");
                scanf("%d", &choice);
                if (choice < 0 || choice > no_elements) 
                {
                    printf("Invalid index!\n");
                    return 0;
                } 
                else if (no_elements == MAX_SIZE) 
                {                                                               //insertion at specific position
                    printf("Array is full. Cannot insert element.\n");
                    return 0;
                } 
                else 
                {
                    for (i = no_elements; i > choice; i--) 
                    {
                        arr[i] = arr[i - 1];
                    }
                    arr[choice] = key;
                    no_elements++;
                    printf("Element inserted successfully!\n");
                }
                goto loop;
                break;
            default:
                printf("Invalid input!\n");
                goto loop;
                break;
            goto loop;
            break;
        }
    case 4:
        printf("Where do you want to delete the element?\n");
        printf("1. From the beginning\n");
        printf("2. From the end\n");                                            //deletion
        printf("3. From a specific position\n");
        scanf("%d", &choice);
        switch (choice)
        {
            case 1:
                if (no_elements == 0) 
                {
                    printf("Array is empty. Cannot delete element.\n");
                    return 0;
                } 
                else 
                {
                    for (i = 0; i < no_elements - 1; i++)                       //deletion from beginning
                    {
                        arr[i] = arr[i + 1];
                    }
                    no_elements--;
                    printf("Element deleted successfully!\n");
                }
                goto loop;
                break;
            case 2:
                if (no_elements == 0) 
                {
                    printf("Array is empty. Cannot delete element.\n");
                    return 0;
                } 
                else                                                           //deletion from end 
                {
                    no_elements--;
                    printf("Element deleted successfully!\n");
                }
                goto loop;
                break;
            case 3:
                printf("Enter the index: ");
                scanf("%d", &choice);
                if (choice < 0 || choice >= no_elements) 
                {
                    printf("Invalid index!\n");
                    return 0;
                } 
                else 
                {                                                       //deletion from specific position
                    for (i = choice; i < no_elements - 1; i++) 
                    {
                        arr[i] = arr[i + 1];
                    }
                    no_elements--;
                    printf("Element deleted successfully!\n");
                }
                goto loop;
                break;
            default:
                printf("Invalid input!\n");
                goto loop;
                break;
        }
        goto loop;
        break;
    case 5:       
        printf("The array is:\n");
        for (i = 0; i < no_elements; i++) 
        {
            printf("%d ", arr[i]);                              //display array
        }
        printf("\n");
        goto loop;
        break;
    case 6:
        printf("Exiting...\n"); 
        break;
    default:
        printf("Invalid input!\n");
        goto loop;
        break;    
    }
    return 0;
}
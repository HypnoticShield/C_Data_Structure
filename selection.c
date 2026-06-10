//Selection Sort

#include <stdio.h>

int main(){
    int loc = 0, smallest, tmploc, n;
    printf("Enter the number of elements in the array\n");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array:\n");
    for(int i = 0; i < n; i++){
        scanf("%d", &arr[i]);
    }
    for( loc = 0; loc < n; loc++){
        smallest = arr[loc];
        for(int i = loc + 1; i < n; i++){
            if(arr[i] < smallest){
                smallest = arr[i];
                tmploc = i;
            }
        }
        arr[tmploc] = arr[loc];
        arr[loc] = smallest;
    }
}
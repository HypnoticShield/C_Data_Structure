#include <stdio.h>
int main(){
    int loc = 0, i, smallest = 0, tmploc = 0, n;
    printf("Enter the size of array");
    scanf("%d", &n);
    int arr[n];
    printf("Enter the elements of the array");
    for(i=0; i<n; i++){
        scanf("%d", &arr[i]);
    }
    for (loc = 0; loc < n-1; loc++){
        smallest = arr[loc];
        tmploc = loc;
        for (i = loc + 1; i < n; i++){
            if (arr[i] < smallest){
                smallest = arr[i];
                tmploc = i;
            }
        }
        arr[tmploc] = arr[loc];
        arr[loc] = smallest;
        
    }
    printf("The sorted array is: ");
    for (i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}
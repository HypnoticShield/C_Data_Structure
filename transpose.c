#include <stdio.h>
void transpose(int arr[][3], int r, int c){
    int temp;
    for(int i=0; i<r; i++){
        for(int j=i; j<c; j++){
            temp = arr[i][j];
            arr[i][j] = arr[j][i];
            arr[j][i] = temp;
        }
    }
}

int main(){
    int r,c;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &r, &c);
    int arr[r][c];
    printf("Enter the elements of the array: ");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    printf("Original array: \n");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
    transpose(arr, r, c);
    printf("The transpose of the array is: \n");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            printf("%d ", arr[i][j]);
        }
        printf("\n");
    }
}
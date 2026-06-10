#include <stdio.h>
int main(){
    int r,c;
    printf("Enter the number of rows and columns: ");
    scanf("%d %d", &r, &c);
    int arr[r][c], arrT[c][r];
    printf("Enter the elements of the array: ");
    for(int i=0; i<r; i++){
        for(int j=0; j<c; j++){
            scanf("%d", &arr[i][j]);
        }
    }
    if(r!=c){
        printf("The matrix is not symmetric\n");
        return 0;
    }
    arrT[c][r] = arr[c][r];
    int temp;
    for(int i=0; i<r; i++){
        for(int j=i; j<c; j++){
            temp = arrT[i][j];
            arrT[i][j] = arrT[j][i];
            arrT[j][i] = temp;
        }
    }
    if( arrT[c][r] == arr[c][r]){
        printf("The matrix is symmetric\n");
    }
    else{
        printf("The matrix is not symmetric\n");
    }
}

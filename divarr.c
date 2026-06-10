//Given an array of size m (minimum 5 and all distinct elements),with only 2 digit elements, divide the array into 2 with the sum of the elements in each array being equal. If not possible, print "Not Possible".

#include <stdio.h>
#include <stdlib.h>

int main(){
    int m;
    printf("Enter the size of the array: ");
    scanf("%d", &m);
    int arr[m];
    printf("Enter the elements of the array: ");
    for(int i = 0; i < m; i++){
        scanf("%d", &arr[i]);
    }
    int sum1 = 0, sum2 = 0;
    for(int i = 0; i < m; i++){
        sum1 += arr[i];
    }
    if(sum1 % 2 != 0){
        printf("Not Possible\n");
        return 0;
    }
    else{
        int n = sum1 / 2;
        for(int i = 0; i < m; i++){
            sum2 += arr[i];
            if(sum2 == n){
                printf("The array can be divided into 2 arrays with equal sum\n");
                return 0;
            }
        }
    }
    printf("Not Possible\n");
    return 0;
}
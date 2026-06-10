#include <stdio.h>
int main(){
    int lol[5][5]={1};

    for (int i=0;i<5;i++){
        for (int j=0;j<5;j++){
        printf("%d ", lol[i][j]);
    }
    printf("\n");
    }
}
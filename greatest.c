#include <stdio.h>
int main(){
    int x,y,z;
    printf("enter 3 numbers:");
    scanf("%d", &x);
    scanf("%d", &y);
    scanf("%d", &y);
    if (x>y && x>z){
        printf("%d is the greatest", x);
    }
    else if (y>x && y>z){
        printf("%d is the greatest", y);
    }
    else{
        printf("%d is the greatest", z);
    }
}
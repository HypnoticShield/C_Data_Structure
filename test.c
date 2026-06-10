//How many ways are there to use structure in C?



#include<stdio.h>
int array_sum(int a[]) {
    int sum = 0;
    for(int i=0; i<4; i++) {
        sum += a[i];
    }
    return sum;
}
int data(int value) {
    printf("The value of node is:%d\n", value);
    return value;
}
int main() {
    int a[4]={1,2,3,4};
    int *p;
    int b = 10;
    p = &b;
    printf("%p\n", a[1]);
    printf("%d\n", p);
    printf("%p", p);
    int sum = array_sum(a);
    int d = data(a[2]);
    printf("Sum of array is %d", sum);
    return 0;
}    

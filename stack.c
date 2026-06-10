#include <stdio.h>
 int main(){
    int max, n, top = -1;
    printf("Enter the size of the stack: ");
    scanf("%d", &max);
    int stack[max];
    printf("Enter the no. of elements you want to push: ");
    scanf("%d", &n);
    for(int i = 0; i < n; i++){
        int x;
        printf("Enter the element: ");
        scanf("%d", &x);
        if(top == max - 1){
            printf("Stack Overflow\n");
            break;
        }
        else{
            top++;
            stack[top] = x;
        }
    }
    if(top == -1){
        top++;
        printf("Push 1st element\n");
        scanf("%d", &stack[top]);
    }
    else if(top == max - 1){
        printf("The stack is full\n");
    }
    else{
        top++;
        printf("Enter the element: ");
        scanf("%d", &stack[top]);
    }
    for(int i = 0; i <= top; i++){
        printf("%d ", stack[i]);
    }

 }
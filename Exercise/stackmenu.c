#include <stdio.h>

void push_stack(int stack[], int *top, int data) {
    if(*top == 99) {
        printf("Stack is full\n");
        return;
    }
    else{
        (*top)++;
        stack[*top] = data;
    }
}

int pop_stack(int stack[], int *top) {
    if(*top == -1) {
        printf("Stack is empty\n");
        return -1;
    }
    else{
        int data = stack[*top];
        (*top)--;
        return data;
    }
}

void peek_stack(int stack[], int *top) {
    printf("Top of stack: %d\n", stack[*top]);
}

void display_stack(int stack[], int *top) {
    printf("Stack: ");
    int *tmp = top;
    while(tmp != -1) {
        printf("%d ", stack[*tmp]);
        tmp--;
    }
}

int main(){
    int stack[100], top = -1;
    int choice, data;
    loop:
    printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("Enter data: ");
            scanf("%d", &data);
            push_stack(stack, &top, data);
            goto loop;
            break;
        case 2:
            if (top == -1) {
                printf("Stack is empty\n");
            } else {
                printf("Popped data: %d\n", pop_stack(stack, &top));
            }
            goto loop;
            break;
        case 3:
            if (top == -1) {
                printf("Stack is empty\n");
            } else {
                peek_stack(stack, &top);
            }
            goto loop;
            break;
        case 4:
            if (top == -1) {
                printf("Stack is empty\n");
            } else {
                display_stack(stack, &top);
            }
            goto loop;
            break;
        case 5:
            return 0;
        default:
            printf("Invalid choice\n");
            goto loop;
    }
    return 0;
}
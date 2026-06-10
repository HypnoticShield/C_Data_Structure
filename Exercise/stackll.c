#include <stdio.h>

struct node {
    int data;
    struct node *next;
};

void push_stack(struct node **top, int data) {
    struct node *newnode = (struct node *)malloc(sizeof(struct node));
    if(newnode == NULL) {
        printf("Stack is full\n");
        return;
    }
    else{
        newnode->data = data;
        newnode->next = NULL;
        if(*top == NULL) {
            *top = newnode;
        }
        else {
            newnode->next = *top;
            *top = newnode;
        }
    }
}

int pop_stack(struct node **top) {
    if(*top == NULL) {
        printf("Stack is empty\n");
        return -1;
    }
    else if ((*top)->next == NULL) {
        int data = (*top)->data;
        free(*top);
        *top = NULL;
        return data;
    }
    else{
        int data = (*top)->data;
        struct node *tmp = *top;
        *top = (*top)->next;
        free(tmp);
        return data;
    }
}

void peek_stack(struct node *top) {
    if(top == NULL) {
        printf("Stack is empty\n");
    }
    else {
        printf("Top of stack: %d\n", top->data);
    }
}

void display_stack(struct node *top) {
    if(top == NULL) {
        printf("Stack is empty\n");
    }
    else {
        printf("Stack: ");
        struct node *tmp = top;
        while(tmp != NULL) {
            printf("%d ", tmp->data);
            tmp = tmp->next;
        }
        printf("\n");
    }
}

int main(){
    struct node *top = NULL;
    int choice, data;
    loop:
    printf("1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("Enter data: ");
            scanf("%d", &data);
            push_stack(&top, data);
            goto loop;
            break;
        case 2:
            printf("Popped data: %d\n", pop_stack(&top));
            goto loop;
            break;
        case 3:
            peek_stack(top);
            goto loop;
            break;
        case 4:
            display_stack(top);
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

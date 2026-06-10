#include <stdio.h>

void insertion(int q[], int front, int rear, int max, int data) {
    if(rear == max) {
        printf("Queue is full\n");
        return;
    }
    else if(front < 0){
        front = rear = 0;
        q[rear] = data;
    }
    else {
        (rear)++;
        q[rear] = data;
    }
}

int deletion(int q[], int front, int rear) {
    if(front < 0) {
        printf("Queue is empty\n");
        return -1;
    }
    else if(front == rear) {
        int data = q[front];
        front = rear = -1;
        return data;
    }
    else {
        int data = q[front];
        front++;
        return data;
    }
}

void display_q(int q[], int front, int rear) {
    if(front < 0) {
        printf("Queue is empty\n");
    }
    else {
        printf("Queue: ");
        int tmp = front;
        while(tmp <= rear) {
            printf("%d ", q[tmp]);
            tmp++;
        }
    }
}

int main(){
    int max, q[max], front = -1, rear = -1;
    int choice, data;
    printf("Enter the size of the queue: ");
    scanf("%d", &max);
    loop:
    printf("1. Insertion\n2. Deletion\n3. Display\n4. Exit\n");
    printf("Enter your choice: ");
    scanf("%d", &choice);
    switch (choice) {
        case 1:
            printf("Enter data: ");
            scanf("%d", &data);
            insertion(q, front, rear, max, data);
            goto loop;
            break;
        case 2:
            printf("Deleted data: %d\n", deletion(q, front, rear));
            goto loop;
            break;
        case 3:
            display_q(q, front, rear);
            goto loop;
            break;
        case 4:
            break;
        default:
            printf("Invalid choice\n");
            goto loop;
            break;
    }
    return 0;
}





#include <stdio.h>
#include <stdlib.h>

int main(){
    char choice;
    int value, ch;
    struct node{
        int data;
        struct node *next;
        struct node *prev;
    };
    struct node *head, *newnode, *tmp, *ptmp;
    head = NULL;
    printf("Do you want to enter values in the doubly circular linked list:");    
    scanf(" %c",&choice);
    while(choice == 'y' || choice == 'Y')
    {
        newnode = (struct node*)malloc(sizeof(struct node));
        if(newnode == NULL)
        {
            printf("space not available");
        }
        else
        {
            printf("space available\n");
            printf("enter value");
            scanf("%d",&value);
            newnode -> data = value;
            newnode -> next = NULL;
            newnode -> prev = NULL;
            if(head == NULL)
            {
                head = newnode;
                newnode -> next = head;
                newnode -> prev = head;
                printf("the first node value is %d\n",head -> data);
                printf("the next value is %p\n",head -> next);
            }
            else
            {
                tmp = head;
                while(tmp -> next != head)
                {
                    tmp = tmp -> next;
                }
                tmp -> next = newnode;
                newnode -> prev = tmp;
                newnode -> next = head;
                head -> prev = newnode;
            }
            printf("do you want to continue (y/n):");
            scanf(" %c",&choice);
        }
    }
    loop:
    printf("What do you want to do?\n");
    printf("1. Insert a node\n");
    printf("2. Delete a node\n");
    printf("3. Display the doubly circular linked list\n");
    printf("4. Exit\n");
    scanf("%d", &ch);
    switch (ch){
        case 1:
            printf("Where do you want to insert the node?\n");
            printf("1. At the beginning\n");
            printf("2. At the end\n");
            printf("3. After a node\n");
            scanf("%d", &ch);
            switch (ch){
                case 1:
                    newnode = (struct node*)malloc(sizeof(struct node));
                    printf("Enter the value of the node: ");
                    scanf("%d", &value);
                    newnode -> data = value;
                    newnode -> next = head;
                    newnode -> prev = head -> prev;
                    head -> prev -> next = newnode;
                    head -> prev = newnode;
                    head = newnode;
                    break;
                case 2:
                    newnode = (struct node*)malloc(sizeof(struct node));
                    printf("Enter the value of the node: ");
                    scanf("%d", &value);
                    newnode -> data = value;
                    newnode -> next = head;
                    newnode -> prev = head -> prev;
                    head -> prev -> next = newnode;
                    head -> prev = newnode;
                    break;
                case 3:
                    newnode = (struct node*)malloc(sizeof(struct node));
                    printf("Enter the value of the node: ");
                    scanf("%d", &value);
                    newnode -> data = value;
                    printf("Enter the value of the node after which you want to insert the new node: ");
                    scanf("%d", &value);
                    tmp = head;
                    while(tmp -> data != value)
                    {
                        tmp = tmp -> next;
                    }
                    newnode -> next = tmp -> next;
                    newnode -> prev = tmp;
                    tmp -> next -> prev = newnode;
                    tmp -> next = newnode;
                    break;
                default:
                    printf("Invalid choice!\n");
                    
            }
            goto loop;
            break;
        case 2:
            printf("Where do you want to delete the node?\n");
            printf("1. From the beginning\n");
            printf("2. From the end\n");    
            printf("3. From a specific position\n");
            scanf("%d", &ch);
            switch (ch){
                case 1:
                    if (head == NULL) 
                    {
                        printf("List is empty. Cannot delete node.\n");
                        return 0;
                    } 
                    else 
                    {
                        tmp = head;
                        head -> prev -> next = head -> next;
                        head -> next -> prev = head -> prev;
                        head = head -> next;
                        free(tmp);
                        printf("Node deleted successfully!\n");
                    }
                    goto loop;
                    break;
                case 2:
                    if (head == NULL) 
                    {
                        printf("List is empty. Cannot delete node.\n");
                        return 0;
                    } 
                    else 
                    {
                        tmp = head -> prev;
                        head -> prev -> prev -> next = head;
                        head -> prev = head -> prev -> prev;
                        free(tmp);
                        printf("Node deleted successfully!\n");
                    }
                    goto loop;
                    break;
                case 3:
                    printf("Enter the value of the node you want to delete: ");
                    scanf("%d", &value);
                    tmp = head;
                    while(tmp -> data != value)
                    {
                        tmp = tmp -> next;
                    }
                    tmp -> prev -> next = tmp -> next;
                    tmp -> next -> prev = tmp -> prev;
                    free(tmp);
                    printf("Node deleted successfully!\n");
                    goto loop;
                    break;
                default:
                    printf("Invalid choice!\n");
                    goto loop;
            }
            goto loop;
            break;
        case 3:
            tmp = head;
            while(tmp -> next != head)
            {
                printf("%d -> ", tmp -> data);
                tmp = tmp -> next;
            }
            printf("%d -> ", tmp -> data);
            printf("NULL\n");
            goto loop;
            break;
        case 4:
            break;
        default:
            printf("Invalid choice!\n");
            goto loop;                    
    }
    free(head);
    free(newnode);
    free(tmp);
    free(ptmp);
    return 0;
}
#include<stdio.h>
#include<stdlib.h>
int main(){
    char choice; //choice for user to enter more node or not
    int value, ch;  //to store value of data to go in the 
    typedef struct node{  //structure to store data and address of next node
        int data;  //to store data
        struct node *next;  //to store address of next node
    }s1;
    s1 *head, *newnode, *tmp, *ptmp;  //head to store address of first node, newnode to store address of new node, tmp to store address of current node
    head = NULL;  //initially head is null
    printf("Do you want to enter values in the circular linked list:");
    scanf(" %c",&choice);  //entering choice
    while(choice == 'y' || choice == 'Y')  //if user wants to enter more nodes
    {
         newnode = (struct node*)malloc(sizeof(struct node)); //allocating space for new node
         if(newnode == NULL)  //if space is not available
         {
            printf("space not available");
         }
         else //if space is available
         {
              printf("space available\n");
              printf("enter value");
              scanf("%d",&value);
              newnode -> data = value;
              newnode -> next = NULL;
              if(head == NULL)
              {
                head = newnode;
                newnode -> next = head;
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
                newnode -> next = head;
              }
              printf("do you want to continue (y/n):");
              scanf(" %c",&choice);
         }
    }
    loop:
    printf("What do you want to do?\n");
    printf("1. Insert a node\n");
    printf("2. Delete a node\n");
    printf("3. Display the circular linked list\n");
    printf("4. Exit\n");
    scanf("%d", &ch);
    switch (ch)
    {
        case 1:
            printf("Where do you want to insert the node?\n");
            printf("1. At the beginning\n");
            printf("2. At the end\n");
            printf("3. After a node\n");
            scanf("%d", &ch);
            switch (ch)
            {
                case 1:
                    newnode = (struct node*)malloc(sizeof(struct node));
                    printf("Enter the value of the node: ");
                    scanf("%d", &value);
                    newnode -> data = value;
                    newnode -> next = head;
                    tmp = head;
                    while(tmp -> next != head)
                    {
                        tmp = tmp -> next;
                    }
                    tmp -> next = newnode;
                    head = newnode;
                    goto loop;
                    break;
                case 2:
                    newnode = (struct node*)malloc(sizeof(struct node));
                    printf("Enter the value of the node: ");
                    scanf("%d", &value);
                    newnode -> data = value;
                    newnode -> next = head;
                    tmp = head;
                    while(tmp -> next != head)
                    {
                        tmp = tmp -> next;
                    }
                    tmp -> next = newnode;
                    goto loop;
                    break;
                case 3:
                    newnode = (struct node*)malloc(sizeof(struct node));
                    printf("Enter the value of the node: ");
                    scanf("%d", &value);
                    newnode -> data = value;
                    printf("Enter the value after which you want to insert the node: ");
                    scanf("%d", &value);
                    tmp = head;
                    while(tmp -> data != value)
                    {
                        tmp = tmp -> next;
                    }
                    newnode -> next = tmp -> next;
                    tmp -> next = newnode;
                    goto loop;
                    break;
            }
            goto loop;
            break;
        case 2:
            printf("Where do you want to delete the node?\n");
            printf("1. At the beginning\n");
            printf("2. At the end\n");
            printf("3. A specific node\n");
            scanf("%d", &ch);
            switch (ch)
            {
                case 1:
                    tmp = head;
                    while(tmp -> next != head)
                    {
                        tmp = tmp -> next;
                    }
                    tmp -> next = head -> next;
                    free(head);
                    head = tmp -> next;
                    goto loop;
                    break;
                case 2:
                    tmp = head;
                    while(tmp -> next -> next != head)
                    {
                        tmp = tmp -> next;
                    }
                    free(tmp -> next);
                    tmp -> next = head;
                    goto loop;
                    break;
                case 3:
                    printf("Enter the value of the node you want to delete: ");
                    scanf("%d", &value);
                    tmp = head;
                    while(tmp -> next -> data != value)
                    {
                        tmp = tmp -> next;
                    }
                    ptmp = tmp -> next;
                    tmp -> next = tmp -> next -> next;
                    free(ptmp);
                    goto loop;
                    break;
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

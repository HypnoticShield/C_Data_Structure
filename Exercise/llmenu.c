#include <stdio.h>
#include <stdlib.h>
int main(){
    char choice; //choice for user to enter more node or not
    int value;  //to store value of data to go in the 
    typedef struct node{  //structure to store data and address of next node
        int data;  //to store data
        struct node *next;  //to store address of next node
    }s1;
    s1 *head, *newnode, *tmp;  //head to store address of first node, newnode to store address of new node, tmp to store address of current node
    head = NULL;  //initially head is null
    printf("Do you want to enter values in the linked list:");
    scanf(" %c",&choice);   
    while(choice == 'y' || choice == 'Y')  
    {
         newnode = (struct node*)malloc(sizeof(struct node));
         if(newnode == NULL) 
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
                printf("the first node value is %d\n",head -> data);    //printing the value of first node
                printf("the next value is %p\n",head -> next);
              }
              else
              {

                tmp = head;
                while(tmp -> next != NULL)
                {
                    tmp = tmp -> next;
                }                                                   
                printf("%p",tmp -> next);
                tmp -> next = newnode;
                printf("tmp contains %d\n",tmp -> data);
                printf("tmp next value is %p\n",tmp -> next);
              }
              printf("do you want to continue (y/n):");
              scanf(" %c",&choice);
         }
    }
    int ch;  //to store choice of user
    loop:
    printf("What do you want to do?\n");
    printf("1. Insert a node\n");
    printf("2. Delete a node\n");
    printf("3. Display the linked list\n");
    printf("4. Exit\n");
    scanf("%d", &ch);
    switch(ch)
    {
      case 1:
        printf("Where do you want to insert the node?\n");
        printf("1. At the beginning\n");
        printf("2. At the end\n");
        printf("3. After a node\n");
        printf("4. Before a node\n");
        scanf("%d", &ch);
        switch (ch)
        {
          case 1:
            newnode = (struct node*)malloc(sizeof(struct node));
            printf("Enter the value of the node: ");
            scanf("%d", &value);
            newnode -> data = value;
            newnode -> next = head;
            head = newnode;
            goto loop;
            break;
          case 2:
            newnode = (struct node*)malloc(sizeof(struct node));
            printf("Enter the value of the node: ");
            scanf("%d", &value);
            newnode -> data = value;
            newnode -> next = NULL;
            tmp = head;
            while(tmp -> next != NULL)
            {
              tmp = tmp -> next;
            }
            tmp -> next = newnode;
            goto loop;
            break;
          case 3:
            printf("Enter the value of the node after which you want to insert the new node: ");
            scanf("%d", &value);
            newnode = (struct node*)malloc(sizeof(struct node));
            printf("Enter the value of the node: ");
            scanf("%d", &value);
            newnode -> data = value;
            tmp = head;
            while(tmp -> data != value)
            {
              tmp = tmp -> next;
            }
            newnode -> next = tmp -> next;
            tmp -> next = newnode;
            goto loop;
            break;
          case 4:
            printf("Enter the value of the node before which you want to insert the new node: ");
            scanf("%d", &value);
            newnode = (struct node*)malloc(sizeof(struct node));
            printf("Enter the value of the node: ");
            scanf("%d", &value);
            newnode -> data = value;
            tmp = head;
            while(tmp -> next -> data != value)
            {
              tmp = tmp -> next;
            }
            newnode -> next = tmp -> next;
            tmp -> next = newnode;
            goto loop;
            break;
          default:
            printf("Invalid choice!\n");
            goto loop;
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
            head = head -> next;
            free(tmp);
            goto loop;
            break;
          case 2:
            tmp = head;
            while(tmp -> next -> next != NULL)
            {
              tmp = tmp -> next;
            }
            free(tmp -> next);
            tmp -> next = NULL;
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
            tmp -> next = tmp -> next -> next;
            free(tmp -> next);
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
        while(tmp != NULL)
        {
          printf("%d ", tmp -> data);
          tmp = tmp -> next;
        }
        printf("NULL\n");
        goto loop;
        break;
      case 4:
        printf("Exiting...\n");
        break;
      default:
        printf("Invalid choice!\n");
        goto loop;         
    }
    free(newnode);
    free(tmp);
    return 0;
}

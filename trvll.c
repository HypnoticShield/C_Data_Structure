// Program to create a linked list and display the values of the nodes

#include<stdio.h>
#include<stdlib.h>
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
    scanf(" %c",&choice);  //entering choice
    printf("%p\n",head);  
    while(choice == 'y' || choice == 'Y')  //if user wants to enter more nodes
    {
        newnode = (struct node*)malloc(sizeof(struct node)); //allocating space for new node
        if(newnode == NULL)  //if space is not available
        {
            printf("space not available");
        }
        else //if space is available
        {
              printf("space available");
              printf("enter value");
              scanf("%d",&value);
              newnode -> data = value;
              newnode -> next = NULL;
              if(head == NULL)
              {
                head = newnode;
                printf("the first node value is %d\n",head -> data);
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
                printf("tmp next value is %p",tmp -> next);
              }
              printf("do you want to continue");
              scanf(" %c",&choice);
        }
    }
    tmp = head;
    while(tmp != NULL){
          printf("The value of node is:%d\n", tmp->data);
          tmp = tmp->next;
    } 
  free(newnode); 
}

#include <stdio.h>
#include <stdlib.h>
struct node{
    int data;
    struct node *next;
};
int main(){
    struct node *head, *newnode, *tmp, *ptmp;
    ptmp=NULL;
    tmp=head;
    if(head==NULL){
        printf("List is empty");
    }
    else{
        while(tmp->next!=head){
            ptmp=tmp;
            tmp=tmp->next;
        }
        if(ptmp==NULL){
            head=NULL;
        }
        else{
            ptmp->next=head;
        }
        free(tmp);
}
}
//Evaluating a postfix expression
#include <stdio.h>
#include <string.h>
int max = 100;

void push_stack(int stack[], int *top, int val){
    if (*top == -1){
        *top = 0;
        stack[*top] = val;
    }
    else if (*top == max - 1){           //Fuction to push an element onto the stack
        printf("Stack overflow\n");
    }
    else{
        (*top)++;
        stack[*top] = val;
    }
}

char pop_stack(int stack[], int *top){
    int val;
    if (*top == -1){
        printf("Stack underflow\n");
    }                                           //Function to pop an element from the stack
    else if (*top == 0){
        val = (int)stack[*top];
        (*top)--;
    }
    else{
        val = (int)stack[*top];
        (*top)--;
    }
    return val;
}

char eval_postfix(char *postfix){           //Function to evaluate a postfix expression
    int stack[100];
    int top = -1;
    for (int i = 0; postfix[i]!='\0'; i++){      //Scanning through the postfix expression
        if (postfix[i]=='+' || postfix[i]=='-' || postfix[i]=='*' || postfix[i]=='/' || postfix[i]=='%'){
            int a = pop_stack(stack, &top);                //Popping the top two elements from the stack 
            int b = pop_stack(stack, &top);
            if (postfix[i]=='+'){                   //performing the operation the popped elements
                push_stack(stack, &top, b+a);
            }
            else if (postfix[i]=='-'){
                push_stack(stack, &top, b-a);
            }
            else if (postfix[i]=='*'){
                push_stack(stack, &top, b*a);
            }
            else if (postfix[i]=='/'){
                push_stack(stack, &top, b/a);
            }
            else if (postfix[i]=='%'){
                push_stack(stack, &top, b%a);
            }
        }
        else{                   //Pushing the operand onto the stack
            push_stack(stack, &top, postfix[i]);
        }
    }
    return pop_stack(stack, &top);          //Returning the result 
}

int main(){
    char postfix[100];
    printf("Enter the postfix expression to evaluate\n");
    fgets(postfix, 100, stdin);
    strcat(postfix, ")");
    printf("The value of the postfix expression is %d\n", eval_postfix(postfix));
    return 0;
}
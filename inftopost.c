//infix to postfix
#include <stdio.h>
#include <string.h>
int main(){
    char exp[100];
    char postfix[100];
    printf("Enter infix expression to convert to postfix\n");
    fgets(exp, 100, stdin);
    printf("%lu\n", strlen(exp));
    char stack[sizeof(exp)/sizeof(exp[0])];
    int top = -1;
    strcat(exp, ")");
    for(int i = 0; exp[i] != '\0'; i++){
        if(exp[i] == '+' || exp[i] == '-' || exp[i] == '*' || exp[i] == '/' || exp[i] == '%'){
            if(top == -1){
                top++;
                stack[top] = '(';  
            }
            else{
                top++;
                stack[top] = exp[i];
                if(stack[top] == '+' || stack[top] == '-'){
                    if(stack[top - 1] == '*' || stack[top - 1] == '/' || stack[top - 1] == '%'){
                        postfix[i] = stack[top - 1];
                        top--;
                    }
                }
            }
        }
        else if(exp[i] == '('){
            top++;
            stack[top] = exp[i];
        }
        else if(exp[i] == ')'){
            while(stack[top] != '('){
                postfix[i] = stack[top];
                top--;
            }
            top--;
        }
        else{
            postfix[i] = exp[i];
        }
    }
    puts(postfix);
}
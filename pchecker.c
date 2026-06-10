//Parenthesis checker 
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main(){
    char  par[100];
    printf("Enter the expression with parentheses: ");
    scanf("%s", par);
    int n = strlen(par);
    int top = -1;
    char stack[n];   
    for(int i = 0; i < n; i++){
        if(par[i] == '(' || par[i] == '{' || par[i] == '['){
            top++;
            stack[top] = par[i];
        }
        else if(par[i] == ')' || par[i] == '}' || par[i] == ']'){
            if(top == -1){
                printf("Unbalanced\n");
                return 0;
            }
            else if(par[i] == ')' && stack[top] == '('){
                top--;
            }
            else if(par[i] == '}' && stack[top] == '{'){
                top--;
            }
            else if(par[i] == ']' && stack[top] == '['){
                top--;
            }
            else{
                printf("Unbalanced\n");
                return 0;
            }
        }
    }
}


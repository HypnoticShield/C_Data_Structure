#include<stdio.h>
#include<string.h>

int main(){
    int n, top = 0;
    printf("Enter size of string(with parentheses):");
    scanf("%d", &n);
    char par[n];
    char stack[n];
    int counter[n];
    int len[n][n];
    printf("Enter:");
    fgets(par, n, stdin);
    for(int i = 0; i<n; i++){
        if(par[i]=="(" || par[i]=="{" || par[i]=="["){
            stack[top]=par[i];
            top++;
            counter[i]=i;            
        }
    }
    for(int i = 0; i<n; i++){
        if(stack[top]=="(" && par[i]==")"){
            top--;
        }
        else if(stack[top]=="{" && par[i]=="}"){
            top--;
        }
        else if(stack[top]=="[" && par[i]=="]"){
            top--;
        }
        else if(top<0){
            printf("unbalanced");
            return 0;
        }
    }
    if(top>0){
        printf("String is unbalanced and not valid");
        return 0;
    }
    for(int i = n-1; i>=0; i--){
        for(int j = 0; j<n; j++){
            if(stack[j]==par[i]){
                len[i][j]=counter[j]-i;
            }
            else{
                len[i][j]=0;
            }
        }
    }
    int l = 0;
    for(int i = 0; i<n; i++){
        for(int j = 0; j<n; j++){
            if(len[i][j]>=l){
                l=len[i][j];
            }
        }
    }
    printf("%d is the length of valid parentheses substring",l);
    return 0;
}
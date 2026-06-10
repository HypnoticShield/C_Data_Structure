#include <stdio.h>

int main() {
    FILE *fptr = fopen("hello.txt", "w");     
    fprintf(fptr, "Hello World!\n"); 
    fclose(fptr); 
    fptr = fopen("hello.txt", "r"); 
    
    char buffer[100]; 
    while (fgets(buffer, sizeof(buffer), fptr) != NULL) {
        printf("%s", buffer);
    }
    fclose(fptr); 
    return 0; 
}

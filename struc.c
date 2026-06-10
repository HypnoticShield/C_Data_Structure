#include <stdio.h>
#include <string.h>

struct Student {
    char name[50];
    int sapid;
    int roll;
    char address;
} student1, student2, student3, student4;


int main() {
   
    strcpy(student1.name, "Aman");
    student1.sapid = 1;
    student1.roll = 5;
    student1.address = 'A';
     
    strcpy(student2.name, "Arnav");
    student2.sapid = 2;
    student2.roll = 6;
    student2.address = 'B';

    strcpy(student3.name, "Rishant");
    student3.sapid = 3;
    student3.roll = 7;
    student3.address = 'C';
    
    strcpy(student4.name, "Rishabh");
    student4.sapid = 1;
    student4.roll = 5;
    student4.address = 'A';
int s;
printf("Enter SAPID:");
scanf("%d \n", &s);
if (s==1){
    printf("Student Name: %s\n", student1.name);
    printf("SAPID: %d\n", student1.sapid);
    printf("Roll: %d\n", student1.roll);
    printf("Address: %c\n", student1.address);
}
else if (s==2){
    printf("Student Name: %s\n", student2.name);
    printf("SAPID: %d\n", student2.sapid);
    printf("Roll: %d\n", student2.roll);
    printf("Address: %c\n", student2.address);
}
else if (s==3){
    printf("Student Name: %s\n", student3.name);
    printf("SAPID: %d\n", student3.sapid);
    printf("Roll: %d\n", student3.roll);
    printf("Address: %c\n", student3.address);
}
else if (s==4){
    printf("Student Name: %s\n", student4.name);
    printf("SAPID: %d\n", student4.sapid);
    printf("Roll: %d\n", student4.roll);
    printf("Address: %c\n", student4.address);
}
return 0;
}

    

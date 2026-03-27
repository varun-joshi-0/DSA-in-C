//Create a structure named student that has name, roll no. and mark as members. Assume an appropriate types and size of member. 
//Write a program using structure to read and display the data entered by the user.

#include<stdio.h>

struct student{
    char name[50] ;
    int roll;
    float marks;
}s1 ;

int main(){

    printf("Enter the Name: ");
    scanf("%[^\n]",&s1.name);
    printf("Enter the Roll No.: ");
    scanf("%d",&s1.roll);
    printf("Enter the Marks: ");
    scanf("%f",&s1.marks);

    printf("Student Info: \n");
    printf("Name: %s\n",s1.name);
    printf("Roll No.: %d\n",s1.roll);
    printf("Marks: %.2f",s1.marks);

    return 0 ;
}
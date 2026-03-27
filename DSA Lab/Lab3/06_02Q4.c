//Write a program to read the name, address, and salary of 5 employees using array of structure. 
//Display information of each employee in alphabetical order of their name.

#include<stdio.h>

struct employee {
    char name[50];
    char add[100];
    int salary ;
};

int main(){

    int n ;
    printf("Number of Employees: ");
    scanf("%d",&n);
    getchar();

    struct employee s[n];

    for (int i = 0 ; i < n ; i++){
        getchar();
        printf("Enter the Name of Employee%d: ",i+1);
        fgets(s[i].name, 50, stdin);
        printf("Enter the Address of Employee%d: ",i+1);
        fgets(s[i].add, 50, stdin);
        printf("Enter the Salary of Employee%d: ",i+1);
        scanf("%d",&s[i].salary);
    }

    

    return 0 ;
}
//Write a program that takes name, address, age and salary of the employee. 
//Take the data for n employees in an array and find the average salary.

#include<stdio.h>

struct employee {
    char name[50];
    char add[100];
    int age ;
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
        printf("Enter the Age of Employee%d: ",i+1);
        scanf("%d",&s[i].age);
        printf("Enter the Salary of Employee%d: ",i+1);
        scanf("%d",&s[i].salary);
    }

    float sum = 0 ;

    for(int i = 0 ; i < n ; i++){
        sum = sum + s[i].salary;
    }

    float avg = sum / (float)n ;

    printf("%.2f",avg);

    return 0 ; 
}
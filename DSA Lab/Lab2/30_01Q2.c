//Write a program that takes roll_no, fname, lname of 5 students and print the same records in ascending order on the basis of roll_no.

#include<stdio.h>
#define n 5

struct student {
    int roll ;
    char fname[50];
    char lname[50];
};

int main(){
    struct student s[n] , temp;

    for(int i = 0 ; i < n ; i++){
        // getchar();
        printf("Roll No.: ");
        scanf("%d",&s[i].roll);
        getchar();
        printf("First Name: ");
        fgets(s[i].fname,50,stdin);
        printf("Last Name: ");
        fgets(s[i].lname,50,stdin);
    }

    for(int i = 0; i < n - 1; i++){
    for(int j = 0; j < n - i - 1; j++){
        if(s[j].roll > s[j+1].roll){
            temp = s[j];
            s[j] = s[j+1];
            s[j+1] = temp;
        }
    }
}

    printf("\nStudent Info: \n");
    for (int i = 0 ; i < n ; i++){
    printf("\n");
    printf("Roll No.: %d\n",s[i].roll);
    printf("First Name: %s",s[i].fname);
    printf("Last Name: %s",s[i].lname);
    }

    return 0 ;
}
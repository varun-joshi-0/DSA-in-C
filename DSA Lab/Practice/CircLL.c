#include<stdio.h>
#include<stdlib.h>

struct node {
    int data ;
    struct node *next ;
};

struct node *head = NULL;

void create(){
    struct node *ptr , *temp ;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter Data: ");
    scanf("%d",&temp->data);

    if(head == NULL){
        head = temp ;
        temp->next = head ;
    }

    else{
        temp->next = head ;
        ptr = head ;
        while(ptr-> next != head ){
            ptr = ptr->next;
        }
        ptr->next = temp ;
    }

}

void display(){
    struct node *ptr ;
    if(head == NULL){
        printf("Empty List");
    }
    else{
        ptr = head ;
        while(ptr->next != head ){
            printf("%d",ptr->data);
            ptr = ptr -> next ;
        }
    }
}

int main(){
    int n ;
    while(1){
        printf("1 for create or 2 for display or 3 for exit");
        scanf("%d",&n);
        switch(n){
            case 1 :
            create();
            break;
            case 2 :
            display();
            break ;
            case 3 :
            exit(0);
        }
    }
}
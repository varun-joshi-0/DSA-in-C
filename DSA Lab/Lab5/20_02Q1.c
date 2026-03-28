/*
Q 2) Write a menu driven program for all the operations in case of singly circular linked list
a)	Insert at the beginning of the linked list
b)	Insert at the end of the linked list
c)	Insert at the given position of the linked list
d)	Delete from the beginning of the linked list
e)	Delete from the end of the linked list
f)	Delete from the given position of the linked list
g)	Search an element in a given linked list
h)	Reversing a linked list
i)	Traversing/ Display of linked list
*/

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data ;
    struct node *next ;
};

struct node *head = NULL ;

void create(){
    struct node *temp , *ptr ;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter the Value: ");
    scanf("%d",&temp->data);

    if(head == NULL){
        head = temp ;
        temp -> next = head ;
    }
    else {
        ptr = head ;
        while(ptr -> next != head){
            ptr = ptr -> next ;
        }
        ptr -> next = temp ;
        temp -> next = head ;
    }
}
void display(){
    struct node *ptr ;
    if(head == NULL){
        printf("Empty List");
    }
    else{
        ptr = head ;
        while (ptr -> next != head){
            printf("%d",ptr->data);
            ptr = ptr -> next ;
        }
        printf("%d",ptr-> data);
    }
}

void insbeg(){
    struct node *ptr , *temp ;

    temp = (struct node *)malloc(sizeof(struct node));

    printf("Enter Value: ");
    scanf("%d",&temp->data);

    if(head == NULL){
        head = temp;
        temp->next = head;
    }
    else{
        ptr = head;

        while(ptr->next != head){
            ptr = ptr->next;
        }

        temp->next = head;
        ptr->next = temp;
        head = temp;
    }
}
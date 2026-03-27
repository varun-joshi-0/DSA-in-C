/*
Q 1) Write a menu driven program for all the operations in case of singly linked list
a)	Insert at the beginning of the linked list
b)	Insert at the end of the linked list
c)	Insert at the given position of the linked list
d)	Delete from the beginning of the linked list
e)	Delete from the end of the linked list
f)	Delete from the given position of the linked list
g)	Search an element in a given linked list
h)	Reversing a linked list
i)	Merging two linked list
j)	Traversing/ Display of linked list
k)	Detect loop in a linked list 
*/

#include<stdio.h>
#include<stdlib.h>

struct node{
    int data ;
    struct node *next;
};

struct node *head ;

void create(struct node *head){
    struct node *ptr , *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter Data: ");
    scanf("%d",&temp->data);
    temp->next = NULL;

    if (head == NULL){
        printf("Empty List");
        head = temp ;
    }
    else{
        ptr = head;
        while(ptr->next != NULL){
            ptr = ptr->next ;
        }
        ptr -> next = temp ;
    }
    
}

int getCount(struct node* start)
{
	int count=1;
	struct node *temp;
	temp=start;
    while(temp!=NULL)
	{
		count++;
		temp=temp->next;
	}
	return count;
		
}

void display(){
    struct node *ptr ;
    if (head == NULL){
        printf("Empty List");
    }
    else{
    ptr = head ;
    while(ptr -> next != NULL){
        printf("%d\n",ptr -> data);
        ptr = ptr -> next ;
    }
}
}

void insbeg(){
    struct node *ptr , *temp ;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter Value: ");
    scanf("%d",&temp->data);
    head = ptr ;
    temp -> next = ptr ;
    head = temp ;
}

void insend(){
    struct node *ptr , *temp ;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter Value: ");
    scanf("%d",&temp->data);
    ptr = head ;
    if(head == NULL){
        printf("Empty List");
    }
    else{
        while(ptr->next != NULL){
            ptr = ptr -> next ;
        }
        ptr -> next = temp ;
    }
}

void insert(){
    int count = 1, pos , lcount = getCount(head);
    struct node *ptr , *temp ;
    if(head == NULL){
        printf("Empty Set");
    }
    else{
        temp = (struct node *)malloc(sizeof(struct node));
        printf("Enter Value: ");
        scanf("%d",&temp->data);
        printf("Enter the Position: ");
        scanf("%d",&pos);
        if (pos == 1){
            insbeg(head);
        }
        else if(pos == lcount+1){
            insend(head) ;
        }
        else{
            ptr = head ;
            while(count != pos - 1){
                ptr = ptr -> next ;
                count ++ ;
            }
            temp ->next = ptr-> next ;
            ptr -> next = temp ;
        }  
        


    }
}

void delbeg(){
    struct node *ptr ;

    if (head == NULL){
        printf("Empty List");
    }
    else{
        ptr = head ;
        head = head -> next ;
        free(ptr);
    }
}

void delend(){
    struct node *ptr ;
    if (head == NULL){
        printf("Empty List");
    }
    else if(head->next == NULL){
        free(head);
        head = NULL;
        return;
    }
    else{
        ptr = head ;
        while(ptr -> next -> next != NULL){
            ptr = ptr -> next ;
        }
        free(ptr->next);
        ptr->next = NULL;
    }
}

void delete(){
    struct node *ptr , *ptr2 ;
    int count = 1 ,pos, lcount = getCount(head);

    printf("Position to Delete: ");
    scanf("%d",&pos);

    if (head == NULL){
        printf("Empty Set");
    }
    else if(pos < 0 || pos > lcount){
        printf("Invalid Position");
    }
    else if (pos == 1){
        delbeg();
    }
    else if (pos == lcount){
        delend();
    }
    else{
        ptr = head ;
        while(count != pos-1){
            ptr = ptr -> next ;
            count++;
        }
        ptr2 = ptr -> next ;
        ptr -> next = ptr -> next -> next ;
        free(ptr2);

    }
}

void search(){
    struct node *ptr ;
    int n ;
    printf("Element to Search: ");
    scanf("%d",&n);

if (head == NULL){
    printf("Empty Set");
}
else{
    ptr = head ;
    while (ptr -> data != n && ptr != NULL){
        ptr = ptr->next;
    }
    if(ptr -> data == n ){
        printf("Element Found");
    }
    else{
        printf("Element Not Found");
    }
}

}

void reverse()
{
    struct node *prev = NULL;
    struct node *current = head;
    struct node *nextnode = NULL;

    while(current != NULL)
    {
        nextnode = current->next;
        current->next = prev;
        prev = current;
        current = nextnode;
    }

    head = prev;

    printf("List Reversed Successfully\n");
}

void merge()
{
    struct node *head2 = NULL ;
    create(head2) ;
    
    struct node *ptr;

    if(head == NULL)
    {
        head = head2;
        return;
    }

    ptr = head;

    while(ptr->next != NULL)
    {
        ptr = ptr->next;
    }

    ptr->next = head2;

    printf("Lists merged successfully\n");
}


int main(){
    while(1){
    int n ;
    printf("1 for Add Value\n2 for Insert at Beginning\n3 for Insert at End\n4 for Insert at Certain Position\n5 for Delete from Beginning\n6 for Delete from End\n7 for Delete from Certain Position\n8 for Search an Element\n9 for Reversing the List\n10 for Merging two List\n11 for Display List\n0 for Exit");
    printf("\nYour Choice: ");
    scanf("%d",&n);
    switch(n){
        case(0):
        exit(0);
        case(1):
        create(head);
        break ;
        case(2):
        insbeg();
        break;
        case(3):
        insend();
        break;
        case(4):
        insert();
        break;
        case(5):
        delbeg();
        break ;
        case(6):
        delend();
        break ;
        case(7):
        delete();
        break ;
        case(8):
        search();
        break ;
        case(9):
        reverse();
        break;
        case(10):
        merge();
        break ;        
        case(11):
        display();
        break ;

    }
    
    }
}

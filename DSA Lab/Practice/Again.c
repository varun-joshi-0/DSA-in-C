#include<stdio.h>
#include<stdlib.h>

struct node{
    int data ;
    struct node *next;
};

struct node *head ;

void create(){
    struct node *ptr , *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter Data: ");
    scanf("%d",&temp->data);
    temp->next = NULL;

    if (head->next == NULL){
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
    if(head == NULL){
        printf("Empty Set");
    }
    else{
        ptr = head;
        head = ptr -> next ;
        free(ptr);
    }

}

void delend(){
struct node *ptr , *temp ;
    if(head == NULL){
        printf("Empty Set");
    }
    else if (head->next == NULL) {
        free(head);
        head = NULL;
    }
    else{
        ptr = head ;
        while(ptr-> next->next != NULL){
            ptr = ptr -> next ;
        }
        free(ptr->next);
        ptr->next = NULL ;
        
    }
}

void delete(){
struct node *ptr , *temp ;
    if(head == NULL){
        printf("Empty Set");
    }
    else{
        int n ,count = 1 ;
        printf("Enter the Position: ");
        scanf("%d",&n);
        if(n == 1){
            delbeg();
        }
        
        else{

            ptr = head ;
            while(ptr!= NULL && count != n-1){
                ptr = ptr -> next ;
                count ++ ;
            }
            temp = ptr->next ;
            ptr-> next = ptr -> next -> next ;
            free(temp);
        }
    }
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
        create();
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
        
        case(11):
        display();
        break ;

    }
    
    }
}

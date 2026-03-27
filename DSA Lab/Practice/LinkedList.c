#include <stdio.h>
#include <stdlib.h>

struct node
{
    int data;
    struct node *next;
};

struct node *head;

void create()
{
    struct node *temp, *ptr;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter a Value: ");
    scanf("%d", &temp->data);
    temp->next = NULL;
    if (head == NULL)
    {
        head = temp;
    }
    else
    {
        ptr = head;
        while (ptr->next != NULL)
        {

            ptr = ptr->next;
        }
        ptr->next = temp;
    }
}

void display()
{
    struct node *ptr;
    ptr = head;
    if (ptr == NULL)
    {
        printf("Empty Node");
    }
    else
    {
        while (ptr != NULL)
        {
            printf("%d\n", ptr->data);
            ptr = ptr->next;
        }
    }
}

void insertbeg()
{
    struct node *temp, *ptr;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter Value: ");
    scanf("%d", &temp->data);
    ptr = head;
    temp->next = ptr;
    head = temp;
}

void insertend()
{
    struct node *ptr, *temp;
    temp = (struct node *)malloc(sizeof(struct node));
    printf("Enter the Value: ");
    scanf("%d", &temp->data);
    temp->next = NULL;
    ptr = head;
    if (head == NULL)
    {
        printf("Enpty List");
        head = temp;
    }
    else
    {
        while (ptr->next != NULL)
        {
            ptr = ptr->next;
        }
        ptr->next = temp;
    }
}

int main()
{
    int n;
    while (1)
    {
        printf("1 for Add Value\n2 for Display\n3 to Insert at Beginning\n4 to Insert at End\n0 for Exit\n");
        printf("Input: ");
        scanf("%d", &n);

        switch (n)
        {
        case 1:
            create();
            break;
        case 2:
            display();
            break;
        case 3:
            insertbeg();
            break;
        case 4:
            insertend();
            break;
        case 0:
            exit(0);

        default:
            printf("Wrong Input");
        }
    }

    printf("\nExitted Successfully");

    return 0;
}
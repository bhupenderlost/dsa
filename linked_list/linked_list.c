#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};

struct Node* head = NULL;
int input;

void displayMenu()
{
    printf("\n1. Insert At Beginning\n2. Insert At End\n3. Delete Node\n4. Display\n5. Exit\nEnter Choice: ");
    scanf("%d", &input);
    return;
}

void insertAtBeginning(int data)
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL)
    {
        printf("Unable To Allocate Memory!");
        return;
    }
    newNode->data = data;
    newNode->next = head;
    head = newNode;
    printf("Node Inserted At Beginning!");
    return;
}

void insertAtEnd(int data)
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL)
    {
        printf("Unable To Allocate Memory!");
        return;
    }
    newNode->data = data;
    newNode->next = NULL;
    if(head == NULL)
    {
        head = newNode;
        printf("Node Inserted At End!");
        return;
    }
    struct Node* temp = head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    temp->next = newNode;
    printf("Node Inserted At End!");
    return;
}

void deleteNode(int key)
{
    if(head == NULL)
    {
        printf("List Is Empty!");
        return;
    }
    if(head->data == key)
    {
        struct Node* temp = head;
        head = head->next;
        free(temp);
        printf("Node Deleted Successfully!");
        return;
    }
    struct Node* current = head;
    while(current->next != NULL)
    {
        if(current->next->data == key)
        {
            struct Node* temp = current->next;
            current->next = current->next->next;
            free(temp);
            printf("Node Deleted Successfully!");
            return;
        }else
        {
            current = current->next;
        }
    }
    printf("Node With Key %d Not Found!", key);
    return;
}

void display()
{
    if(head == NULL)
    {
        printf("List Is Empty!");
        return;
    }
    struct Node* temp = head;
    printf("Linked List: ");
    while(temp != NULL)
    {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL");
    return;
}

int main()
{
    int data;
    while(1)
    {
        displayMenu();
        switch(input)
        {
            case 1:
                printf("Enter Data: ");
                scanf("%d", &data);
                insertAtBeginning(data);
                break;

            case 2:
                printf("Enter Data: ");
                scanf("%d", &data);
                insertAtEnd(data);
                break;

            case 3:
                printf("Enter Key To Delete: ");
                scanf("%d", &data);
                deleteNode(data);
                break;

            case 4:
                display();
                break;

            case 5:
                exit(0);

            default:
                printf("Please Provide A Valid Input!");
                break;
        }
    }
}

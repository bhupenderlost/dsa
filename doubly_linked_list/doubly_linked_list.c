#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node* prev;
    struct Node* next;
};

struct Node* head = NULL;
int input;

void displayMenu()
{
    printf("\n1. Insert At Beginning\n2. Insert At End\n3. Delete Node\n4. Display Forward\n5. Display Backward\n6. Exit\nEnter Choice: ");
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
    newNode->prev = NULL;
    newNode->next = head;
    if(head != NULL)
    {
        head->prev = newNode;
    }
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
        newNode->prev = NULL;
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
    newNode->prev = temp;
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
    struct Node* current = head;
    while(current != NULL)
    {
        if(current->data == key)
        {
            if(current->prev != NULL)
            {
                current->prev->next = current->next;
            }else
            {
                head = current->next;
            }
            if(current->next != NULL)
            {
                current->next->prev = current->prev;
            }
            free(current);
            printf("Node Deleted Successfully!");
            return;
        }
        current = current->next;
    }
    printf("Node With Key %d Not Found!", key);
    return;
}

void displayForward()
{
    if(head == NULL)
    {
        printf("List Is Empty!");
        return;
    }
    struct Node* temp = head;
    printf("Forward: NULL <-> ");
    while(temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL");
    return;
}

void displayBackward()
{
    if(head == NULL)
    {
        printf("List Is Empty!");
        return;
    }
    struct Node* temp = head;
    while(temp->next != NULL)
    {
        temp = temp->next;
    }
    printf("Backward: NULL <-> ");
    while(temp != NULL)
    {
        printf("%d <-> ", temp->data);
        temp = temp->prev;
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
                displayForward();
                break;

            case 5:
                displayBackward();
                break;

            case 6:
                exit(0);

            default:
                printf("Please Provide A Valid Input!");
                break;
        }
    }
}

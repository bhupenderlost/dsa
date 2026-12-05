#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};

struct Node* front = NULL;
struct Node* rear = NULL;
int input;

void displayMenu()
{
    printf("\n1. Enqueue\n2. Dequeue\n3. Peek\n4. Display\n5. Exit\nEnter Choice: ");
    scanf("%d", &input);
    return;
}

void enqueue(int data)
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL)
    {
        printf("Unable To Allocate Memory!");
        return;
    }
    newNode->data = data;
    newNode->next = NULL;
    if(rear == NULL)
    {
        front = newNode;
        rear = newNode;
        printf("Element Added To Queue!");
        return;
    }
    rear->next = newNode;
    rear = newNode;
    printf("Element Added To Queue!");
    return;
}

int dequeue()
{
    if(front == NULL)
    {
        printf("Queue Underflow!");
        return -1;
    }
    struct Node* temp = front;
    int tempData = front->data;
    front = front->next;
    if(front == NULL)
    {
        rear = NULL;
    }
    free(temp);
    return tempData;
}

void peek()
{
    if(front == NULL)
    {
        printf("Queue Is Empty!");
        return;
    }
    printf("Front Element: %d", front->data);
    return;
}

void display()
{
    if(front == NULL)
    {
        printf("Queue Is Empty!");
        return;
    }
    struct Node* temp = front;
    printf("Queue (Front -> Rear): ");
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
                enqueue(data);
                break;

            case 2:
                data = dequeue();
                if(data != -1)
                {
                    printf("Element Dequeued From Queue!\nElement Value = %d", data);
                }
                break;

            case 3:
                peek();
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

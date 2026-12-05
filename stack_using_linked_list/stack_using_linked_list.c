#include<stdio.h>
#include<stdlib.h>

struct Node
{
    int data;
    struct Node* next;
};

struct Node* top = NULL;
int input;

void displayMenu()
{
    printf("\n1. Push\n2. Pop\n3. Peek\n4. Display\n5. Exit\nEnter Choice: ");
    scanf("%d", &input);
    return;
}

void push(int data)
{
    struct Node* newNode = (struct Node*)malloc(sizeof(struct Node));
    if(newNode == NULL)
    {
        printf("Unable To Allocate Memory!");
        return;
    }
    newNode->data = data;
    newNode->next = top;
    top = newNode;
    printf("Element Pushed To Stack!");
    return;
}

int pop()
{
    if(top == NULL)
    {
        printf("Stack Underflow!");
        return -1;
    }
    struct Node* temp = top;
    int tempData = top->data;
    top = top->next;
    free(temp);
    return tempData;
}

void peek()
{
    if(top == NULL)
    {
        printf("Stack Is Empty!");
        return;
    }
    printf("Top Element: %d", top->data);
    return;
}

void display()
{
    if(top == NULL)
    {
        printf("Stack Is Empty!");
        return;
    }
    struct Node* temp = top;
    printf("Stack (Top -> Bottom): ");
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
                push(data);
                break;

            case 2:
                data = pop();
                if(data != -1)
                {
                    printf("Element Popped From Stack!\nElement Value = %d", data);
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

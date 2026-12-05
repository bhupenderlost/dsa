#include <limits.h>
#include <stdio.h>
#include <stdlib.h>
  
struct Stack {
    int top;
    int capacity;
    int* D;
};


struct Stack* createStack(int capacity)
{
    struct Stack* stack = (struct Stack*)malloc(sizeof(struct Stack));
    stack->capacity = capacity;
    stack->top = -1;
    stack->D = (int*)malloc(stack->capacity * sizeof(int));
    return stack;
}
  
int isFull(struct Stack* stack)
{
    return stack->top == stack->capacity - 1;
}
  
int isEmpty(struct Stack* stack)
{
    return stack->top == -1;
}
  
void push(struct Stack* stack, int item)
{
    if (isFull(stack))
        return;
    stack->D[++stack->top] = item;
    printf("%d pushed to stack\n", item);
}
  
int pop(struct Stack* stack)
{
    if (isEmpty(stack))
        return INT_MIN;
    return stack->D[stack->top--];
}
  
int peek(struct Stack* stack)
{
    if (isEmpty(stack))
        return INT_MIN;
    return stack->D[stack->top];
}

int display(struct Stack* stack)
{
    if(isEmpty(stack))
        return printf("Stack Is Empty! \n");

    int top = stack->top;
    printf("\nElements present in the stack: \n");
    for (int i = top; i >= 0; --i)
        printf("%d\n", stack->D[i]);
    
}

  
int main()
{
    struct Stack* stack = createStack(100);
    int data, input;
    while(1)
    {
        printf("Insert Into Stack: \n 1. Push \n 2. Pop \n 3. Display \n 4. Peek \n 5. Exit \n");
        scanf("%d", &input);
        switch (input)
        {
            case 1:
                printf("Enter Data You Want To Enter In The Stack: \n");
                scanf("%d", &data);
                push(stack, data);
                break;
            
            case 2:
                int temp = pop(stack);
                printf("Element Poped From The Stack!\n Element Value = %d \n", temp);
                break;

            case 3:
                display(stack);
                break;
            case 4:
                printf("Top: %d \n", peek(stack));
                break;
            case 5:
                return 0;
            default:
                printf("Please Provide An Input \n");
                break;
        }
    }
}
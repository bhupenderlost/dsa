#include <limits.h>
#include <stdio.h>
#include <stdlib.h>

struct Queue
{
    int size;
    int Front;
    int Rear;
    int *Q;
};


struct Queue* createQueue(int size)
{
    struct Queue* queue = (struct Queue*)malloc(sizeof(struct Queue));

    queue->size = size;
    queue->Front = -1;  
    queue->Rear = -1;
    queue->Q = (int * )malloc(queue->size * sizeof(int));

    return queue;
}


int isFull(struct Queue* queue)
{
    return queue->Rear == queue->size - 1;
}

int isEmpty(struct Queue* queue)
{
    return queue->Front == -1;
}

void enqueue(struct Queue* queue, int data)
{
    if (isFull(queue))
    {
        printf("Queue is Full!\n");
        return;
    }
    if (queue->Front == -1)
        queue->Front = 0;

    queue->Rear++;

    queue->Q[queue->Rear] = data;

    printf("%d Added To The Queue!\n", data);

}

int dequeue(struct Queue* queue)
{
    if (isEmpty(queue))
    {
        printf("Queue is Empty!\n");
        return -1;
    }

    int data = queue->Q[queue->Front++];

    if (queue->Front > queue->Rear)
    {
        queue->Front = -1;
        queue->Rear = -1;
    }

    return data;
}


void display(struct Queue* queue)
{
    if (isEmpty(queue))
    {
        printf("Queue is Empty!\n");
        return;
    }

    printf("\nElements present in the queue:\n");

    for (int i = queue->Front; i <= queue->Rear; i++)
        printf("%d\n", queue->Q[i]);
}


int main()
{

    struct Queue* queue = createQueue(100);

    int data, input;

    while(1) 
    {
        printf("Insert Into Queue: \n 1. Enqueue \n 2. Dequeue \n 3. Display \n 4. Exit \n");
        scanf("%d", &input);
        
        switch(input) 
        {
            case 1:
                printf("Enter Data You Want To Enter In The Queue: \n");
                scanf("%d", &data);
                enqueue(queue, data);
                break;
            case 2: 
                int d = dequeue(queue);
                printf("%d Removed From Queue", d);
                break;
            case 3:
                display(queue);
                break;
            case 4:
                return 0;
            default:
                printf("Please Provide A Valid Input! \n");
                break;
        }
    }
}
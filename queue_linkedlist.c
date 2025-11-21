#include<stdio.h>
#include<stdlib.h>

void enq();
void deq();
void display();

struct Node 
{
    int data;
    struct Node* next;
};

struct Node* front = NULL;
struct Node* rear = NULL;

int main() 
{
    int ch;
    while(1) 
	{
        printf("\n Queue Operation\n");
        printf("1.Enqueue\n2.Dequeue\n3.Display\n4.Exit\n");
        printf("Enter your choice:");
        scanf("%d", &ch);
        switch(ch) 
		{
            case 1:
                enq();
                break;
            case 2:
                deq();
                break;
            case 3:
                display();
                break;
            case 4:
                exit(0);
            default:
                printf("Invalid choice\n");
                break;						
        }
    }
}

void enq() 
{
    int ele;
    printf("Enter an element into the queue: ");
    scanf("%d", &ele);
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->data = ele;
    temp->next = NULL;
    if(front == NULL) 
	{
        front = temp;
        rear = temp;
    } 
	else 
	{
        rear->next = temp;
        rear = temp;
    }
}

void deq() 
{
    if(front == NULL) 
	{
        printf("Queue is empty\n");
    } 
	else 
	{
        struct Node* temp = front;
        printf("Deleted element is %d\n", temp->data);
        front = front->next;
        free(temp);
        if(front == NULL)
		{
            rear = NULL;
        }
    }
}
void display() 
{
    if(front == NULL) 
	{
        printf("Queue is empty\n");
    } 
	else 
	{
        struct Node* temp = front;
        printf("Queue elements are: ");
        while(temp != NULL) 
		{
            printf("%d\t", temp->data);
            temp = temp->next;
        }
        printf("\n");
    }
}
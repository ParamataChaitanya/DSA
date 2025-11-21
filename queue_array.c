#include<Stdio.h>
#include<stdlib.h>
void enq();
void deq();
void display();
int queue[size];
int front=-1,rear=-1,ele;
int main()
{
    int ch;
    while(1)
    {
        printf("\nQueue Operation\n");
        printf("1.Enqueue\n2.dequeue\n3.display\n4.exit\n");
        printf("Enter your choice:");
        scanf("%d";&ch);
        switch (ch)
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
            printf("\nInvalid Choice\n");
            break;
        }
    }
    return 0;
}
void enq() {
    if (rear == size - 1) {
        printf("Queue is full\n");
    } else {
        printf("Enter an element into the queue: ");
        scanf("%d", &ele);
        if (front == -1) {
            front = 0;  // Initialize front on first element
        }
        rear++;
        queue[rear] = ele;
    }
}

void deq() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
    } else {
        ele = queue[front];
        front++;
        printf("Deleted element is %d\n", ele);
    }
}

void display() {
    if (front == -1 || front > rear) {
        printf("Queue is empty\n");
    } else {
        int i;
        printf("Queue elements are: ");
        for (i = front; i <= rear; i++) {
            printf("%d\t",queue[i]);
        }
        printf("\n");
    }
}
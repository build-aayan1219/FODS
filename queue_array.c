#include <stdio.h> 

#define MAX 5

int queue[MAX];
int front=-1,rear=-1;
int value;

void enqueue(int value) {
    if(rear==MAX-1) {
        printf("Queue is full\n");
        return;
    }
    else {
        if(front==-1)
            front=0;
        rear++;
        queue[rear]=value;
        printf("%d enqueued to queue\n",value);
    }
}

void dequeue() {
    if(front==-1 || front>rear) {
        printf("Queue is empty\n");
        return;
    }
    else {
        printf("%d dequeued from queue\n",queue[front]);
        front++;
        
        if(front>rear) {
            front=rear=-1;
        }
    }
}

void display() {
    if(front==-1 || front>rear) {
        printf("Queue is empty");
        return;
    }
    else {
        printf("Queue Elements: ");

        for(int i=front;i<=rear;i++) {
            printf("%d ",queue[i]);
        }
        printf("\n");
    }
}

int main() {
    int choice, value;

    while(1) {
        printf("\nQueue Operations:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);

        switch(choice) {
            case 1:
                printf("Enter value to enqueue: ");
                scanf("%d",&value);
                enqueue(value);
                break;
            case 2:
                dequeue();
                break;
            case 3:
                display();
                break;
            case 4:
                printf("Exiting program...\n");
                return 0;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    }
    return 0;
}
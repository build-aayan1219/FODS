#include <stdio.h>

struct Student {
    int roll_no;
    char name[50];
    float marks;
};

struct queue {
    struct Student student;
    struct queue *next;
};

struct queue *first = NULL, *last = NULL;

void enqueue(int roll_no) {
    struct queue *temp = (struct queue *)malloc(sizeof(struct queue));

    temp->student.roll_no = roll_no;
    temp->next = NULL;

    if(first == NULL) {
        first = last = temp;
    } else {
        last->next = temp;
        last = temp;
    }
    printf("%d enqueued to queue\n", roll_no);
}

void dequeue() {
    struct queue *temp;
    if(first == NULL) {
        printf("queue is empty\n");
        return;
    }
    temp=first;
    first=first->next;
    printf("%d dequeued from queue\n", temp->student.roll_no);
    free(temp);
}

void display() {
    struct queue *temp;
    if(first == NULL) {
        printf("queue is empty\n");
        return;
    }
    temp=first;
    printf("Queue Elements: ");
    while(temp!=NULL) {
        printf("%d ", temp->student.roll_no);
        temp=temp->next;
    }
    printf("\n");
}

void update() {
    struct queue *temp;
    int old_value,new_value;

    if(first == NULL) {
        printf("queue is empty\n");
        return;
    }

    printf("Enter value to update: ");
    scanf("%d",&old_value);

    printf("Enter new value: ");
    scanf("%d",&new_value);

    temp=first;
    while(temp!=NULL) {
        if(temp->student.roll_no==old_value) {
            temp->student.roll_no=new_value;
            printf("Value updated successfully!\n");
            return;
        }
        temp=temp->next;
    }
    printf("Value not found in queue\n");
}

int main() {
    int choice,value;

    while(1) {
        printf("\nQueue Operations:\n");
        printf("1. Enqueue\n");
        printf("2. Dequeue\n");
        printf("3. Display\n");
        printf("4. Update\n");
        printf("5. Exit\n");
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
                update();
                break;
            case 5:
                exit(0);
            default:
                printf("Invalid choice!\n");
        }
    }
}
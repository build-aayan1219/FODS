#include<stdio.h>

struct stack {
    int value;
    struct stack *next;
};

struct stack *top = NULL;

void push (int value) {
    struct stack *temp = (struct stack *)malloc(sizeof(struct stack));

    temp->value = value;
    temp->next = top;
    top = temp;
    printf("%d pushed to stack\n", value);
}

void pop() {
    struct stack *temp;

    if(top==NULL) {
        printf("stack is empty\n");
        return;
    }

    temp = top;
    top = top->next;
    printf("%d popped from stack\n", temp->value);
    free(temp);
}

void display() {
    struct stack *temp;

    if(top==NULL) {
        printf("stack is empty\n");
        return;
    }

    temp = top;
    printf("stack elements: ");
    while(temp!=NULL) {
        printf("%d ", temp->value);
        temp = temp->next;
    }
    printf("\n");
}

void update() {
    struct stack *temp;
    int old_value,new_value;

    if(top==NULL) {
        printf("stack is empty\n");
        return;
    }
    
    printf("Enter old value to update: ");
    scanf("%d",&old_value);

    printf("Enter new value: ");    
    scanf("%d",&new_value);

    temp = top;
    while(temp!=NULL) {
        if(temp->value==old_value) {
            temp->value=new_value;
            printf("Value updated successfully!\n");
            return;
        }
        temp=temp->next;
    }
    printf("Value not found in stack\n");
}

int main() {
    int choice,value;

    while(1) {
        printf("\nStack Operations:\n");
        printf("1. Push\n");
        printf("2. Pop\n");
        printf("3. Display\n");
        printf("4. Update\n");
        printf("5. Exit\n");
        printf("Enter your choice:");
        scanf("%d",&choice);

        switch(choice) {
            case 1:
                printf("Enter value to push: ");
                scanf("%d",&value);
                push(value);
                break;
            case 2:
                pop();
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
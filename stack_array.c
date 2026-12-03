#include<stdio.h>

#define MAX 5
int stack[MAX];
int top=-1;
int value;

void push(int value) {
    if(top=MAX-1) {
        printf("Stack is full\n");
        return;
    }
    else {
        top++;
        stack[top]=value;
        printf("%d pushed to stack\n",value);
    }
}

void pop() {
    if(top==-1) {
        printf("stack is empty\n");
        return;   
    }
    else{
        printf("%d popped from stack\n",stack[top]);
        top--;
    }
}

void display() {
    int i;
    
    if(top==-1) {
        printf("stack is empty");
        return;
    }

    printf("stack elements: ");
    for(int i=top;i>=0;i--) {
        printf("%d ",stack[i]);
    }
    printf("\n");
}

void update() {
    int old_value,new_value;

    if(top==-1) {
        printf("stack is empty\n");
        return;
    }

    printf("Enter old value to update: ");
    scanf("%d",&old_value);

    printf("Enter new value: ");
    scanf("%d",&new_value);

    for(int i = top;i>=0;i--) {
        if(stack[i]==old_value) {
            stack[i]=new_value;
            printf("Value updated successfully!\n");
            return;
        }
    }
    printf("Value not found in stack\n");
}
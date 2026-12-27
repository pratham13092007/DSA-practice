
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* top = NULL;

// push
void push(int value){
    struct Node* new;
    new = (struct Node*) malloc(sizeof(struct Node));
    new->data = value;
    new->next = top;
    top = new;
}

// pop
void pop(){
    if(top == NULL){
        printf("underflow!");
        return;
    }

    struct Node* temp = top;
    printf("deleted element :- %d", temp->data);
    printf("\n");
    top = top->next;
    free(temp);
}

// peek
void peek(){
    if(top == NULL){
        printf("underflow!");
        return;
    }

    printf("peek element :- %d" , top->data);
    printf("\n");
}

// display
void display(){
    struct Node* temp = top;
    while(temp!= NULL){
        printf("%d " , temp->data);
        temp = temp->next;
    }
    printf("\n");
}

// main
int main(){
    push(10);
    push(20);
    push(30);
    push(40);
    push(50);
    pop();
    display();
    return 0;
}
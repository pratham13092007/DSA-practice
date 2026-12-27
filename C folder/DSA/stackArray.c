
#include <stdio.h>
#define MAX 10

// stack using array
int top = -1;
int stack[MAX];
// push
void push(int value){
    if(top == MAX-1){
        printf("overflow! no more insertion");
        return ;
    }
    top++;
    stack[top] = value;
}

// pop
void pop(){
    if(top == -1){
        printf("underflow!");
        return;
    }
    printf("popped element :- %d" , stack[top]);
    printf("\n");
    top--;
}

// peek
void peek(){
    if(top == -1){
        printf("underflow!");
        return ;
    }
    printf("peek value is :-  %d" , stack[top]);
    printf("\n");
}

// display
void display(){
    for(int i=top ; i>=0 ; i--){
        printf("%d " , stack[i]);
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

    display();

    return 0;
}
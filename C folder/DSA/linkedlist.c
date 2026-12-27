
#include <stdio.h>
#include <stdlib.h>

struct Node{
    int data;
    struct Node* next;
};

struct Node* head = NULL;

void create(int A[] , int n){
    int i;
    struct Node *temp , *tail;
    head = (struct Node*)malloc(sizeof(struct Node));
    head->data = A[0];
    head->next = NULL;
    tail = head;
    for(i=1 ; i<n ; i++){
        temp =(struct Node*)malloc(sizeof(struct Node));
        temp->data = A[i];
        temp->next = NULL;
        tail->next = temp;
        tail = temp;
    }
} 

void display(struct Node *p){
    while(p!=NULL){
        printf("%d " , p->data);
        p = p->next;
    }
}


// count no. of nodes
int countNode(struct Node *p){
    int c=0;
    while(p!=NULL){
        c++;
        p = p->next;
    }
    return c;
}


// sum of nodes
int sumNode(struct Node *p){
    int sum = 0;
    while(p!= NULL){
        sum+= p->data;
        p = p->next;
    }
    return sum;
}


// finding max and min
void maxminNode(struct Node* p){
    int max = p->data;
    int min = p->data;
    while(p!=NULL){
        if(max <= p->data){
            max = p->data;
        }
        p = p->next;
    }
    while(p!=NULL){
        if(min >= p->data){
            min = p->data;
        }
        p = p->next;
    }
    printf("\n Maximum value :-  %d" , max);
    printf("\n Minimum value :-  %d" , min);
}

// inserting node 
void insert(struct Node *p , int index , int x){
    struct Node* t;
    int i;

    if(index < 0 || index > countNode(p)){
        return;
    }

    t = (struct Node*)malloc(sizeof(struct Node));
    t->data = x;

    if(index == 0){
        t->next = head;
        head = t;
    }else{
        for(i=0 ; i<index-1 ; i++){
            p=p->next;
        }

        t->next = p->next;
        p->next = t;
    }
}


int main(){
    // int A[] = {3,5,7,10,15};
    // int n = sizeof(A)/sizeof(int);
    // create(A , n);
    insert(head , 0 , 10);
    insert(head , 1 , 20);
    insert(head , 2 , 30);
    insert(head , 3 , 40);
    insert(head , 4 , 50);
    display(head);
    
    // printf("\nNo.of nodes :-  %d" , countNode(head));
    // printf("\n Sum of Nodes :- %d" , sumNode(head));

    // maxminNode(head);
    return 0;
}
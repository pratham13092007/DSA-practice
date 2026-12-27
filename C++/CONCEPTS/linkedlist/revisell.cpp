
#include <iostream>
using namespace std;

class Node{
    int data;
    Node* next;
    friend class List;
    Node(int val){
        data = val;
        next = NULL;
    }

    ~Node(){
        if(next!=NULL){
            delete next;
            next = NULL;
        }
    }
};

class List{
    Node* head;
    Node* tail;

public:
    List(){
        head = NULL;
        tail = NULL;
    }
    
    ~List(){
        if(head!=NULL){
            delete head;
            head = NULL;
        }
    }
    // push_front
    void push_front(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
        }else{
            newnode->next = head;
            head = newnode;
        }
    }

    // push_back
    void push_back(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
        }else{
            tail->next = newnode;
            tail = newnode;
        }
    }

    // printing values of linked list
    void printll(){
        Node* temp = head;
        while(temp!=NULL){
            cout << temp->data << "->";
            temp = temp->next;
        }
        cout << "NULL";
    }

    // insert at middle
    void insert(int val , int pos){
        Node* newnode = new Node(val);

        Node* temp = head;
        for(int i=0 ; i<pos-1 ; i++){
            if(temp == NULL){
                cout << "position is not valid\n";
                return;
            }
            temp = temp->next;
            newnode->next = temp->next;
            temp->next = newnode;
        }
    }
};

int main(){
    List ll;
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);   // 1->2->3->NULL
    ll.insert(4,2);     // 1->2->4->3->NULL
    ll.printll();
    return 0;
}
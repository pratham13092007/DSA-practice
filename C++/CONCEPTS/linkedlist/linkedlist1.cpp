#include <iostream>
using namespace std;

class Node{
    int data;
    Node* next;
    friend class List;
public:
    Node(int val){
        data = val;
        next = NULL;
    }
    ~Node(){
        // cout << "node destructor " << data << endl;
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
        // cout << "list\n";
        if(head!=NULL){
            delete head;
            head = NULL;
        }
    }

    void push_front(int val){
        Node* newNode = new Node(val); // dynamic
        if(head == NULL){
            head = tail = newNode;
        }else{
            newNode->next = head;
            // (*newNode).next = head;
            head = newNode;
        }
    }

    void push_back(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
        }else{
            tail->next = newnode;
            tail = newnode;
        }
    }

    void printlist(){
        Node* temp = head;
        while(temp!=NULL){
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }
    
    // to insert at specific position 
    void insert(int val , int pos){
        Node* newNode = new Node(val);
        Node* temp = head;
        for(int i=0 ; i<pos-1 ; i++){
                temp = temp->next;
                if(temp == NULL){
                    cout << "position is invalid\n";
                    return;
                }
        }
        // temp is now at pos-1 i.e prev/left
        newNode->next = temp->next;
        temp->next = newNode;
    }

    void pop_front(){
        if(head == NULL){
            cout << "linked list is empty\n";
            return;
        }
        Node* temp = head;  // temp and head point to same element
        head = head->next;  // head changed becomes 2nd one 
        temp->next = NULL;  // address of prev one become null
        delete temp;        // ... get deleted
    }
   
    void pop_back(){
        Node* temp = head;
        while(temp->next->next != NULL){
            temp = temp->next;
        }
        temp->next = NULL;   // tail previous one
        delete tail;      
        tail = temp;         // tail updated 
    }

    int searchitr(int key){
        Node* temp = head;
        int idx = 0;
        while(temp!= NULL){
            if(temp->data == key){
                return idx;
            }
            temp = temp->next;
            idx++;
        }
        return -1;
    }
    
    // seraching key using recussion
    int helper(Node* h , int key){
        if(h == NULL){
            return -1;
        }
        if(h->data == key){
            return 0;
        }
        int idx = helper(h->next , key);
        if(idx == -1){
            return -1;
        }
        return idx+1;
    }
    int searchRec(int key){  // recursive
        return helper(head , key);
    } 

    // REVERSE THE LINKED LIST
    void reverse(){
        Node* curr = head;
        Node* prev = NULL;

        while(curr!=NULL){
            Node* next = curr->next;
            curr->next = prev;
            // updation for next itr
            prev = curr;
            curr = next;
        }
        head = prev ; 
    }
     
    // REMOVE NTH NODE FROM THE END
    int size1(){
        int size = 0;
        Node* temp = head;
        while(temp!=NULL){
            temp = temp->next;
            size++;
        }
        return size;
    }

    void removenth(int n){ // O(n)  : O(1)
        int size = size1();
        Node* prev = head;
        for(int i=1 ; i<(size-n); i++){
            prev = prev->next;
        }
        Node* toDel = prev->next;
        cout << "going to delete : " << toDel->data << endl;
        prev->next = prev->next->next;
    }
};


int main(){
    List ll;
    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    // ll.push_back(4);
    // ll.push_back(5);
    // ll.insert(100,2);
    // ll.printlist();
    // ll.pop_back();
    ll.printlist();
    cout << ll.searchitr(4) << endl;
    // cout << ll.searchRec(4) << endl;
    // ll.removenth(2);
    // ll.reverse();
    return 0;        
}
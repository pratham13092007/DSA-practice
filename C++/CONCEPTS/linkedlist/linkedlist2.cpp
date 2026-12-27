#include <iostream>
using namespace std;

class Node{
public:
    int data;
    Node* next;
    friend class List;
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
public:
    Node* head;
    Node* tail;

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
            head = newNode;
        }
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

    void printlist(){
        Node* temp = head;
        while(temp!=NULL){
            cout << temp->data << " -> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    bool iscycle(Node* head){
        Node* slow = head;
        Node* fast = head;

        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
            
            if(slow == fast){
                cout << "cycle exist";
                return true;
            }
        }
        cout << "cycle not exist";
        return false;
    }

    void removecycle(Node* head){
        Node* slow = head;
        Node* fast = head;
        bool iscycle = false;
        while(fast!=NULL && fast->next!=NULL){
            slow = slow->next;
            fast = fast->next->next;
            
            if(slow==fast){
                cout << "cycle exist\n";
                iscycle = true;
                break;
            }
        }
        if(!iscycle){
            cout << "cycle doesnot exist\n";
            return;
        }
        slow = head;
        if(slow == fast){
            while(fast->next!=slow){
                fast = fast->next;
            }
            fast->next = NULL;
        }else{
            Node* prev = fast;
            while(slow!=fast){
                slow = slow->next;
                prev = fast;
                fast = fast->next;
            }
            prev->next = NULL; // remve cycle
        }
    }
};

int main(){
    List ll;
    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    // 1->2->3->4->5
    ll.tail->next = ll.head;
    // ll.iscycle(ll.head);
    ll.removecycle(ll.head);
    ll.printlist();
    return 0;
}
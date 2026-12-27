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
    
    Node* splitAMid(Node* head){
        Node* slow = head;
        Node* fast = head;
        Node* prev = NULL;
        while(fast!=NULL && fast->next!=NULL){
            prev = slow;
            slow = slow->next;
            fast = fast->next->next;
        }
        if(prev!=NULL){
            prev->next = NULL;        // split at middle
        }
        return slow;
    }
        // REVERSE THE LINKED LIST
    Node* reverse(Node* head){
        Node* curr = head;
        Node* prev = NULL;
        Node* next = NULL;

        while(curr!=NULL){
            next = curr->next;
            curr->next = prev;

            // updation for next itr
            prev = curr;
            curr = next;
        }

        return prev ; // prev is the head of reverse linked list 
    }
    Node* zigzag(Node* head){
        Node* rightHead = splitAMid(head);
        Node* rightHeadRev = reverse(rightHead);

        // alternate merging
        Node* left = head;
        Node* right = rightHeadRev;
        Node* nextleft;
        Node* nextright;
        Node* tail = right;
        while(left!=NULL && right!=NULL){
            nextleft = left->next;
            nextright = right->next;

            left->next = right;
            right->next = nextleft;
            tail = right;
            left = nextleft;
            right = nextright;
        }

        if(right!=NULL){
            tail->next = right;
        }

        return head;
    }

};

int main(){
    List ll;
    ll.push_front(5);
    ll.push_front(4);
    ll.push_front(3);
    ll.push_front(2);
    ll.push_front(1);
    ll.printlist();
    ll.head = ll.zigzag(ll.head);
    ll.printlist();
    return 0;
}




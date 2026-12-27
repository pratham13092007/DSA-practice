#include <iostream>
#include <list>
#include <iterator>
using namespace std;

// int main(){
//     list<int> ll;
//     ll.push_front(2);
//     ll.push_front(1);
//     ll.push_back(3);
//     ll.push_back(4);
//     list<int>:: iterator itr;
//     for(itr=ll.begin() ; itr!=ll.end();itr++){
//         cout << (*itr) << "->";
//     }
//     cout << "NULL" << endl;
//     cout << ll.size() <<endl;
//     cout << "HEAD = " << ll.front() << endl;
//     cout << "TAIL = " << ll.back() << endl;
//     return 0;
// }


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
     void push_back(int val){
        Node* newnode = new Node(val);
        if(head == NULL){
            head = tail = newnode;
        }else{
            tail->next = newnode;
            tail = newnode;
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

Node* merge(Node* left , Node* right){
    List ans;
    Node* i = left;
    Node* j = right;
    while(i!=NULL && j!=NULL){
        if(i->data <= j->data){
            ans.push_back(i->data);
            i = i->next;
        }else{
            ans.push_back(j->data);
            j = j->next;
        }
    }
    while(i!=NULL){
        ans.push_back(i->data);
        i = i->next;
    }
    while(j!=NULL){
        ans.push_back(j->data);
        j = j->next;
    }
    return ans.head;
}

Node* mergesort(Node* head){
    if(head == NULL || head->next == NULL){
        return head;
    }
    Node* righthead = splitAMid(head);
    Node* left = mergesort(head);
    Node* right = mergesort(righthead);
    return merge(left , right);
}

void printList(list<int> ll){
    list<int>:: iterator itr;
    for(itr=ll.begin() ; itr!=ll.end() ; itr++){
        cout << (*itr) << " -> ";
    }
    cout << "NULL" << endl;
}

int main(){
    List ll;
    ll.push_front(1);
    ll.push_front(2);
    ll.push_front(3);
    ll.push_front(4);
    ll.push_front(5);
    // 5->4->3->2->1->NULL
    // ll.printlist();
    ll.printlist();
    ll.head = mergesort(ll.head);
    ll.printlist();
    return 0;
}
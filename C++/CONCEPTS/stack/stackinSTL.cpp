#include <iostream>
#include <vector>
#include <string>
#include <list>
#include <stack>
using namespace std;

template<class T>
class Node{
public:
    T data;
    Node<T>* next;
    Node(T val){
        data = val;
        next = NULL;
    }
};
template<class T>
class Stack{
    Node<T>* head;
public:
    Stack(){ 
        head = NULL; 
    }
    void push(T val){
        Node<T>* newNode = new Node<T>(val);
        if(head == NULL){
            head = newNode;
        }else{
            newNode->next = head;
            head = newNode;
        }
    }
    void pop(){
        if(head == NULL){
            return;
        }
        Node<T>* temp = head;
        head = head->next;
        temp->next = NULL;
        delete temp;
    }

    T top(){
        if(head == NULL){
            return T();
        }else{
        return head->data;
        }
    }

    bool isEmpty(){
        return head==NULL;
    }

};

int main(){
    stack<int> s;  // STL stack
    s.push(3);
    s.push(2);
    s.push(1);
    while(!s.empty()){  // STL empty() method
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
    return 0;
}
#include <iostream>
#include <vector>
#include <string>
#include <stack>
using namespace std;

class Stack{
    vector<int> vec;
public:
    bool isEmpty(){
        return vec.size()==0;
    }

    void push(int val){
        vec.push_back(val);
    }   

    void pop(){
        if(isEmpty()){
            cout << "Stack is Empty\n" ;
            return;
        }
        vec.pop_back();
    }

    int top(){
        if(isEmpty()){
            cout << "Stack is Empty\n" ;
            return -1;
        }
        int lastidx = (vec.size()-1);
        return vec[lastidx];
    }

};
void pushatbottom(stack<int> &s , int val){
        if(s.empty()){
            s.push(val);
            return ;
        }

        int temp = s.top();
        s.pop();
        pushatbottom(s , val);
        s.push(temp);

    }

void reverse(stack<int> s){
    if (s.empty()){
        return;
    }

    int temp = s.top();
    s.pop();
    reverse(s);
    pushatbottom(s,temp);

}
int main(){
    stack<int> s;
    s.push(3);
    s.push(2);
    s.push(1);
    
    cout << "Before reverse: ";
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << "\n";
    
    s.push(3);
    s.push(2);
    s.push(1);
    reverse(s); 
    
    cout << "After reverse: ";
    while(!s.empty()){
        cout << s.top() << " ";
        s.pop();
    }    
    return 0;
}         

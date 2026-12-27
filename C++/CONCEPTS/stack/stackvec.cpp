#include <iostream>
#include <vector>
#include <string>
using namespace std;


template<class T>
class stack{
    vector<T> vec;
public:
    bool isEmpty(){
        return vec.size()==0;
    }

    void push(T val){
        vec.push_back(val);
    }   

    void pop(){
        if(isEmpty()){
            cout << "stack is Empty\n" ;
            return;
        }
        vec.pop_back();
    }

    T top(){
        // if(isEmpty()){
        //     cout << "stack is Empty\n" ;
        //     return -1;
        // }
        int lastidx = (vec.size()-1);
        return vec[lastidx];
    }

};

int main(){
    // stack<int> s; 
    // stack<char> s; 
    stack<string> s;
    // s.push(3);
    // s.push(2);
    // s.push(1);
    // s.push('c');
    // s.push('B');
    // s.push('A');
    s.push("coding");
    s.push("karo");
    s.push("coding");
    while(!s.isEmpty()){
        cout << s.top() << " ";
        s.pop();
    }
    cout << endl;
    return 0;
}
#include <iostream>
using namespace std;

class Queue{
    int* arr;
    int capacity;
    int currsize;
    int frontp , rearp;
public:
    Queue(int capacity){
        this->capacity = capacity;
        arr = new int[capacity];
        currsize = 0;
        frontp = 0;
        rearp = -1;
    }

    void push(int data){
        if (currsize == capacity){
            cout << "Queue is full" << endl;
            return;
        }
        rearp = (rearp + 1) % capacity;
        arr[rearp] = data;
        currsize++;
    }

    void pop(){
        if (empty()){
            cout << "Queue is Empty" << endl;
            return;
        }
        frontp = (frontp + 1) % capacity;
        currsize--;
    }

    int front(){
        if (empty()){
            cout << "Queue is Empty" << endl;
            return -1;
        }
        return arr[frontp];
    }

    bool empty(){
        return currsize == 0;
    }

    void printrear(){
        cout << arr[rearp];
    }
};

int main(){
    Queue q(4);
    q.push(1);
    q.push(2);
    q.push(3);
    q.push(4);
    q.push(5);
    cout << q.front() << endl;
    q.pop();
    cout << q.front() << endl;
    q.push(5);
    cout << q.front() << endl;
    q.printrear();
    return 0;
}
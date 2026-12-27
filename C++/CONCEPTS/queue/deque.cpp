#include <iostream>
#include <deque>
using namespace std;

int main(){
    deque<int> dqe;
    dqe.push_front(3);
    dqe.push_front(2);
    dqe.push_front(1);
    dqe.push_back(4);
    dqe.push_back(5);
    dqe.push_back(6);
    cout << dqe.front() << endl; //1 
    dqe.pop_front();  //1
    cout << dqe.front() << endl; //2
    cout << dqe.back() << endl;  //6
    dqe.pop_back(); //6
    cout << dqe.back() << endl;  //5
    return 0;
}
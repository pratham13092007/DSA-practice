#include <iostream>
using namespace std;

class number{
    int Num1;
    int Num2;
public:
    void getnum(int num1 , int num2){
        Num1 = num1;
        Num2 = num2;
    }
    friend void max(number n);

};
void max(number n){
    if(n.Num1 == n.Num2){
        cout << "Both are equal" << endl;
    }
    else if(n.Num1 > n.Num2){
        cout << "Max is :- " << n.Num1 << endl;
    }
    else{
        cout << "Max  is :- " << n.Num2 << endl;
    }
}

int main(){
    number n1;
    n1.getnum(78,45);
    max(n1);
    return 0;
}

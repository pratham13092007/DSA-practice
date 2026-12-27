#include <iostream>
using namespace std;

class Number{
    int v;
public:
    Number(int a){
        v = a;
    }
    Number operator ++ (){
        v++;
        return Number(v);
    }
    Number operator ++ (int){
        Number temp(v);
        v++;
        return temp;
    }
    void display(){
        cout << v << endl;
    }
};

int main(){
    Number n1(15);
    Number n2 = ++n1;
    Number n3 = n1++;
    n2.display();
    n3.display();
    return 0;
}
#include <iostream>
using namespace std;
     
class Num{
    int x;
public:
    void input(int a){
        x = a;
    }
    void display(){
        cout << "value :- " << x << endl; 
    }
    Num operator + (Num obj){
        Num n;
        n.x = x + obj.x;
        return n;
    }

    Num operator - (Num obj){
        Num n;
        n.x = x - obj.x;
        return n;
    }

    Num operator * (Num obj){
        Num n;
        n.x = x * obj.x;
        return n;
    }

    Num operator / (Num obj){
        Num n;
        n.x = x / obj.x;
        return n;
    }
};

int main(){
    Num a, b ,c , d , e , f;
    a.input(5);
    b.input(6);
    c = a + b;
    d = a - b;
    e = a * b;
    f = a / b;
    a.display();
    b.display();
    c.display();
    d.display();
    e.display();
    f.display();
    return 0;
}
#include <iostream>
using namespace std;

class A{
protected:
    int a;

public:
    void input(){
        cout << "Enter value of a :- ";
        cin >> a;
    }

    void output(){
        cout << "value of a :- " << a << endl;
    }
};

class B{
protected:
    int b;

public:
    void input(){
        cout << "Enter value of b :- ";
        cin >> b;
    }

    void display(){
        cout << "value of b :- " << b << endl; 
    }
};

class C : public A , public B{
    int c;
public:
    void input(){
        cout << "Enter value of c :- ";
        cin >> c;
        A::input() , B::input();
    }

    void print(){
        cout << "value of c :- " << c << endl;
    }
};
int main(){
    C obj;
    obj.input();  // c class input call if   A::input() , B::input() not written
    obj.output();
    obj.display();
    obj.print();
    return 0;
}


//  if in C class instead of input function their is function with different name but in 
// A and B class both contain input function than also same methos use
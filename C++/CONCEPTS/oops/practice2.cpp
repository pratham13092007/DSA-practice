#include <iostream>
using namespace std;

class demo{
    public:
        int x; 
        void set(int a){
            x = a;
        }

        void display(){
            cout << "x inside class :- " << x << endl;
        }
};

void show(demo d){
    d.x = 50;
    cout << "x outside class :- " << d.x << endl;
}

int main(){
    demo obj;
    obj.set(10);
    obj.display();
    show(obj);
    obj.display();
    cout << obj.x;
    return 0;
}

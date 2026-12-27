#include <iostream>
using namespace std;

class Num{
    int x;
public:
    void input(int a){
        x = a;
    }
    void display(){
        cout << x << endl; 
    }

    void operator ++ (){
        x += 1;
    }

    void operator -- (){
        x -= 1;
    }
    
    // postfix
    void operator ++ (int){
        x += 1;
    }
};

int main(){
    Num aa;
    aa.input(5);
    cout << "original value :- "; 
    aa.display(); 
    ++ aa;    // prefix
    cout << "value after calling ++ operator prefix :- "; 
    aa.display();
    -- aa;
    cout << "value after calling -- operator prefix :- "; 
    aa.display();
    aa ++;
    cout << "value after calling operator postfix:- "; 
    aa.display();
    return 0;

}
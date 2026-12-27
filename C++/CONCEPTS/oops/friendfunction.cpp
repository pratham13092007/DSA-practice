#include <iostream>
using namespace std;

// class A{
//     int x;
//     public:
//         void set(int a); 
//         friend void display(A obj);
// };

// void A :: set(int a){
//     x = a;
// }

// void display(A obj){
//     cout << "value of  x :- " << obj.x << endl;
// }

// int main(){
//     A piyush;
//     piyush.set(10);
//     display(piyush);
// }


class A{
    int x;
    public:
       friend class B;
       void input(int a){
        x = a;
       }

       void display(){
        cout << "x :- " << x << endl;
       }
         
} ;


class B{
    public:
      void printx(A obj){
        cout << obj.x << endl;
      }
};


int main(){
    A obja;
    B objb;
    
    obja.input(10);
    obja.display();  // 10

    objb.printx(obja);   // 10
    return 0;
}

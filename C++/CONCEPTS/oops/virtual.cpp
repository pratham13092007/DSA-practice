#include <iostream>
using namespace std;

// run time polymorphism
// virtual base class
class A{ 
public:
      virtual void show(){          // virtual void show
        cout << "Base class" << endl;
      }
};

class B : public A{
public:
      void show(){
        cout << "Derieved class" << endl;
      } 
};

int main(){
    B obj;
    obj.show();     // Derieved class
    A obj1;
    obj1.show();    // Base class
    obj.A::show();  // Base class

    A *ptr1;
    A bb;
    ptr1 = &bb;  
    ptr1->show();   // Base class   

    A *ptr2;
    B aa;
    ptr2 = &aa;
    ptr2->show();    // Base class  we create obj of B class and passing it to pointer but it run of A class
    return 0;       // if use virtual than  Derieved class
}

// here comes the use of virtual function if we use virtual keyword with show function of A class than the object 
// ie passing to the pointer run the function of that class whose object is passing to the pointer



// pure virtual function -- > no defintion
// virtual void show() == 0
// Any class containing at least one pure virtual function becomes an abstract class.
// You cannot create objects of an abstract class.
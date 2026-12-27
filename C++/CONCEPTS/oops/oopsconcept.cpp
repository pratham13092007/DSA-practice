#include <iostream> 
using namespace std;


// run time polymorphism (using virtual function)

class Animal{
public:
    virtual void sound(){
        cout << "Animals produce different kind of sounds" << endl;
    }    
};

class Dog : public Animal{
public:
    void sound() override{
        cout << "DOG BARKS" << endl;
    }
};

int main(){
    Dog d;
    d.sound();    // calls sound function of dog class
    d.Animal::sound(); // call sound function of Animal class

    Animal *ptr;
    ptr = &d;
    ptr->sound();
    
    Animal *ptr1;
    Animal aa;
    ptr1 = &aa;
    ptr1->sound();
    
    return 0;
}


// ABSTRACT CLASS 

class Shape{
public:
    virtual void draw() = 0;   // Pure Virtual Function
};

class Circle : public Shape{
public:
    void draw() override{
        cout << "Drawing Circle" << endl;
    }
};

int main(){
    Circle c;
    c.draw();
    return 0;
}
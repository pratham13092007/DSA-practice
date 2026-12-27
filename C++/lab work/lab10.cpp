#include <iostream>
using namespace std;

class Complex {
    int real, img;
public:
    Complex(int r=0, int i=0) {
        real = r;
        img = i;
    }

    void input() {
        cout << "Enter real and imaginary part:-  ";
        cin >> real >> img;
    }

    void display() {
        cout << real << " + " << img << "i" << endl;
    }

    Complex operator *(Complex c){
        Complex temp;
        temp.real = real * c.real - img * c.img;
        temp.img = real * c.img +  img * c.real;
        return temp;
    }
};

int main() {
    Complex c1, c2, result;
    cout << "Enter first complex number" << endl;
    c1.input();
    c1.display();
    cout << "Enter second complex number" << endl;
    c2.input();
    c2.display();
    Complex c3 = c1 * c2;
    cout <<"Product = ";
    c3.display();
    return 0;
}
#include <iostream>
using namespace std;


class complex{
    int real ;
    int img;
public:
    void input(int r , int i){
        real = r;
        img = i;
    }

    void print(){
        cout << real << " + " << img << "i" << endl;
    }

    complex operator * (complex b){
        complex c;
        c.real = (real * b.real) - (img * b.img );
        c.img = (img * b.real) + (real * b.img);
        return c;
    }
};

int main(){
    complex a,b,c;
    a.input(3,4);
    b.input(5,6);
    c = a*b;
    a.print();
    b.print();
    c.print();
    return 0;
}
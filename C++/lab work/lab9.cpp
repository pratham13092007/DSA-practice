#include <iostream>
#include <string>
using namespace std;

class Point{
    string value;
public:
    Point(string x){
        value = x;
    } 
    
    Point operator + (Point obj){
        return Point(value + obj.value);
    }

    void display(){
        cout << value << endl;
    }

};

int main(){
    Point p1("Hello ");
    Point p2("World");

    Point p3 = p1 + p2;
    cout << "value :- ";
    p3.display();
    return 0;
}
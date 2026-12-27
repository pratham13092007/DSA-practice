#include <iostream>
using namespace std;

class student{
public:
    int id;
    string name;
    static int count;
    
    void getdetail(int id , string name){
        this->id = id;
        this->name = name;
        count++;
    }

    void printdetail(){
        cout << "id : -- " << id << endl;
        cout << "Name :-- " << name << endl;
    }

    void getcount();
};

int student::count=0;

void student::getcount(){
    cout << "the value of count is : -- " << count << endl;
}

int main(){
    student s1;
    student s2;
    student s3;
    s1.getdetail(101 , "pratham");
    s2.getdetail(102 , "prince");
    s3.getdetail(103 , "piyush");
    s1.printdetail();
    s2.printdetail();
    s3.printdetail();
    s3.getcount();
    return 0;
}


class employee{
public:
    int id;
    string name;
    static string occupation;
    
    void getdetail(int id , string name);
    void printdetail();

    static void printoccupation(){
        cout << "OCCUPATION IS :--- " << employee::occupation << endl;
    }

};

string employee::occupation = "engineer";

void employee::getdetail(int id , string name){
    this->id = id;
    this->name = name;
}

void employee::printdetail(){
    cout << "ID : -- " << id << endl;
    cout << "NAME :-- " << name << endl;
}

int main(){
    employee E1;
    employee E2;
    E1.getdetail(101,"pratham");
    E2.getdetail(102,"prince");
    E1.printdetail();
    E1.printoccupation();
    E2.printdetail();
    E2.printoccupation();
    return 0;

}


class Number{
public:
    int value;
    Number(int v) {
        value = v;
    }
    Number operator + (Number obj) {
        Number temp(0);
        temp.value = value + obj.value;
        return temp;
    }
};

int main() {
    Number n1(10) ;
    // Number n2(20);
    Number n3 = n1 + n1;
    cout << n3.value;
    return 0;
}


// class sol{
//     int a , b , c ;
// public:
//         int add(int a , int b){
//             return a+b;
//         }
//         double add(double a , double b){
//             return a+b;
//         }
//         int add(int a , int b , int c){
//             return a+b+c;
//         }
// };

// int main(){
//     sol s1;
//     int p = s1.add(3,4);
//     cout << p << endl;
//     int q = s1.add(5,6,7);
//     cout << q << endl;
//     double r = s1.add(4.6,7.6);
//     cout << r << endl;
//     return 0;
// }

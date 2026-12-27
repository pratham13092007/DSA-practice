#include <iostream>
using namespace std;

class student{
    int id;
    string name;
    char grade;
public:
    student(){
        id = -1;
        name = "Not defined";
        grade = 'F';
    }
    student(int i){
        id = i;
        name = "Not defined";
        grade = 'F';
    }
    student(int i , string nam){
        id = i;
        name = nam;
        grade = 'F';
    }
    student(int i , string nam , char g){
        id = i;
        name = nam;
        grade = g;
    }
    student(student &s){
        id = s.id;
        name = s.name;
        grade = s.grade;
    }
    ~student(){
        cout << "Destructor"<<endl;
    }
    void show(){
        cout << "-------PRINTING DATA-------"<< endl;
        cout << "ID :- " << id << endl;
        cout << "NAME :- " << name << endl;
        cout << "GRADE :- " << grade << endl;
    }
};

int main(){
    student s1;
    student s2(101);
    student s3(102,"abhay");
    student s4(103,"prince",'A');
    student s5(s4);
    s1.show();
    s2.show();
    s3.show();
    s4.show();
    s5.show();
    return 0;
}
#include <iostream>
using namespace std;

class Reasearch_scholar{
    string college;
public:
    string Tname;
    int id;
        void college1(){
            cout << "This is Research scholer class" << endl ;
        }
        void setcollege(string c){
            college = c;
        }
        void set_teacher(string t){
            Tname = t;
        }
        void set_studentid(int i){
            id = i;
        }
           
        void printcollege(){
            cout << "College name :- " << college << endl;
        }
};

class Teacher : public Reasearch_scholar{
public:
    Teacher(){
        cout << "This is Teacher class" << endl;
    }  
    void printTname(){
        cout << "Teacher name :- " << Tname << endl;
    }
};

class student : public Reasearch_scholar{
    string name;
public:
    student(){
        cout << "This is student class" << endl;
    }
    void set_student(string s){
        name = s;
    } 
    void printstudentid(){
        cout << "student id : - " << id << endl;
    }       
    void studentname(){
        cout << "Student Name :- "<< name << endl;
    }

};

class employee{
    string name;
public:
    employee(){
        cout << "This is employee class " << endl;
    }
    void set_Emp(string s){
        name = s;
    }
    void print_Emp(){
        cout << "Employee name is :- " << name << endl;
    }
};

class person : public student , public employee{
public:
    void person1(){
        cout << "This is person class" << endl;
    }
};

int main(){
    Reasearch_scholar R1;
    R1.college1();
    Teacher T1;
    T1.college1();
    R1.setcollege("IIT BOMBAY");
    R1.printcollege();
    T1.set_teacher("MR. AMIT");
    T1.printTname();
    student S1;
    S1.set_studentid(101);
    S1.printstudentid();
    S1.set_student("piyush");
    S1.studentname();
    employee e1;
    e1.set_Emp("Mr. Ankur pal");
    e1.print_Emp();
    person p1;
    p1.college1();
    return 0;

}
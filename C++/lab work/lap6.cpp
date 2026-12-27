#include <iostream>
using namespace std;

// Base Class
class ResearchScholar {
protected:
    string college;
public:
    void setCollege(string c) {
        college = c;
    }
    void showCollege() {
        cout << "College: " << college << endl;
    }
};

// Derived Class 1 (Single Inheritance)
class Teacher : public ResearchScholar {
    string tname;
public:
    void setTeacher(string t) {
        tname = t;
    }
    void showTeacher() {
        cout << "Teacher Name: " << tname << endl;
    }
};

// Derived Class 2 (Single Inheritance)
class Student : public ResearchScholar {
    int id;
public:
    void setStudent(int i) {
        id = i;
    }
    void showStudent() {
        cout << "Student ID: " << id << endl;
    }
};

// Another Base Class
class Employee {
    string name;
public:
    void setEmployee(string n) {
        name = n;
    }
    void showEmployee() {
        cout << "Employee Name: " << name << endl;
    }
};

// Multiple Inheritance
class Person : public Student, public Employee {
public:
    void showPerson() {
        cout << "This is Person Class" << endl;
    }
};

int main() {
    Teacher t;
    t.setCollege("IIT Bombay");
    t.setTeacher("Mr. Amit");
    t.showCollege();
    t.showTeacher();

    Student s;
    s.setCollege("Delhi University");
    s.setStudent(101);
    s.showCollege();
    s.showStudent();

    Person p;
    p.setCollege("ABC College");
    p.setStudent(202);
    p.setEmployee("Mr. Ankur");
    p.showPerson();
    p.showCollege();
    p.showStudent();
    p.showEmployee();

    return 0;
}
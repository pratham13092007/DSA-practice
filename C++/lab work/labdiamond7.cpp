#include <iostream>
using namespace std;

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

// Derived Class 1 
class Student : virtual public ResearchScholar {
protected:
    int id;
public:
    void setStudent(int i) {
        id = i;
    }
    void showStudent() {
        cout << "Student ID: " << id << endl;
    }
};

// Derived Class 2 
class Teacher : virtual public ResearchScholar {
protected:
    string tname;
public:
    void setTeacher(string t) {
        tname = t;
    }
    void showTeacher() {
        cout << "Teacher Name: " << tname << endl;
    }
};

class Person : public Student, public Teacher {
public:
    void showPerson() {
        cout << "----- Person Details -----" << endl;
        showCollege();
        showStudent();
        showTeacher();
    }
};

int main() {
    Person p;
    p.setCollege("IIT Delhi");
    p.setStudent(101);
    p.setTeacher("Dr. Sharma");
    p.showPerson();
    return 0;
}
#include <iostream>
#include <fstream>
#include <string>
using namespace std;


class Student {
public:
    int roll;
    char name[30];
};

int main() {
    Student s1, s2;

    // Taking input
    cout << "Enter Roll Number: ";
    cin >> s1.roll;

    cout << "Enter Name: ";
    cin >> s1.name;

    // Writing binary data to file
    ofstream fout("student.dat", ios::binary);
    fout.write((char*)&s1, sizeof(s1));
    fout.close();

    // Reading binary data from file
    ifstream fin("student.dat", ios::binary);
    fin.read((char*)&s2, sizeof(s2));
    fin.close();

    // Displaying data
    cout << "\nData Read From File:\n";
    cout << "Roll Number: " << s2.roll << endl;
    cout << "Name: " << s2.name << endl;

    return 0;
}
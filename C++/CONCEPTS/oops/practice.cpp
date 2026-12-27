#include <iostream>
using namespace std;

class Shallow {
public:
    int *data;

    Shallow(int val) {
        data = new int(val);
    }

    // Copy Constructor (Shallow Copy)
    Shallow(Shallow &obj) {
        data = obj.data;   // SAME address copied
    }
};

int main() {
    Shallow s1(10);
    Shallow s2 = s1;
    *s2.data = 50;
    cout << *s1.data << endl; // 50 ❌ changed
    cout << *s2.data << endl; // 50
    return 0;
}
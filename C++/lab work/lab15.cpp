#include <iostream>
using namespace std;

int main() {
    int a, b;
    cout << "Enter two numbers: ";
    cin >> a >> b;
    try {
        // Divide by zero exception
        if (b == 0)
            throw b;

        // Negative number exception
        if (a < 0 || b < 0)
            throw "Negative number not allowed";

        cout << "Division = " << a / b << endl;
    }

    catch (int x) {
        cout << "Exception: Divide by zero error" << endl;
    }

    catch (const char* msg) {
        cout << "Exception: " << msg << endl;
    }

    return 0;
}



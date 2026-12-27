#include <iostream>
using namespace std;
// #include <string>
int main(){
    string name = "pratham";
    cout << name.size() << endl;
    cout << name.length() << endl;
    cout << name.append(" singh") << endl;
    cout << name.insert(7,"") << endl;
    cout << name.replace(0,7,"Vishesh") << endl;
    cout << name.erase(8,5) << endl;
    cout << name.find(" ") << endl;
    return 0; 
}


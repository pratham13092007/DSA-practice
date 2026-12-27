#include <iostream>
#include <string>
using namespace std;

int main(){
    string s1 = "pratham";
    cout << "length :- " << s1.length() << endl;
    string s2 = "singh";
    string name = s1 + s2 ;
    string p = s1 + " " + s2;
    cout << "string :- " << name << endl ;
    cout << "next string :- " << p << endl;
    for(int i=0 ; i<p.length() ; i++){
        p[i] = toupper(p[i]);
    }
    cout << "upper string :- " << p << endl;
    for(int i=0 ; i<p.length() ; i++){
        p[i] = tolower(p[i]);
    }
    cout << "lower string :- " << p << endl;
    // implementing functions 
    cout << "---------append function---------" << endl;
    string str1 = "Hello";
    string str2 = "World";
    cout << str1.append(str2) << endl;
    string str3 = str1 + " " + str2 ;
    // replace function
    cout << "---------replace function--------"<< endl;
    cout << str3.replace(0,1,"Y");
    // compare function
    cout << "---------compare function--------" << endl;
    cout << "Result :- " << str1.compare(str2)<< endl;
    return 0;
}

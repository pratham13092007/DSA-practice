#include <iostream>
#include <string>
using namespace std;

int main(){
    string s1 , s2;
    cout << "Enter the value of the string :- " ;
    getline(cin , s1);
    cout << "length of the string s1 is :- " << s1.length() << endl;   
    cout << "Enter the value of the string :- ";
    getline(cin , s2);
    cout << "length of the string s2 is :- " << s2.length() << endl;

    // compairing string
    cout << "---------compairing string--------" << endl;
    if (s1 == s2){
        cout << "1" << endl;
    }
    else{
        cout << "-1" << endl;
    }

    // replace function
    cout << "---------Replace in s1--------" << endl;
    cout << "original :- " << s1 << endl;
    cout << "after replacement :- " <<  s1.replace(0,2,"PR") << endl;

    // tolower
    cout << "---------converting s2 to lower --------" << endl;
    for(int i=0 ; i<s2.length() ; i++){
        s2[i] = tolower(s2[i]);
    }
    cout << s2 << endl;

    // toupper
    cout << "---------converting s1 to upper --------" << endl;
    for(int i=0 ; i<s1.length() ; i++){
        s1[i] = toupper(s1[i]);
    }
    cout << s1 << endl;

    string s3 = s1 + " " + s2 ;
    cout << "------string s3 through simple concatenation------" << endl;
    cout << s3 << endl;
    cout << "---------substring through s3 --------" << endl;
    // substring 
    cout << s3.substr(1,7) << endl;;

    cout << "--------- appending string s1 and s2 --------" << endl;
    // concatenate / append
    cout << s1.append(s2) << endl;
    return 0;
}

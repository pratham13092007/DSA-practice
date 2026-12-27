#include <iostream>
#include <vector>
#include <stack>
#include <string>
using namespace std;



bool isValid(string str){
    stack<char> s;
    for(int i=0 ; i<str.size() ; i++){
        char ch = str[i];
        if (ch =='{' || ch == '[' || ch == '('){       // opening
            s.push(ch);
        }else{         // closing
            if(s.empty()){
                return false;
            }

            // match
            char top = s.top();
            if( (top == '{' && ch == '}')  ||
                (top == '(' && ch == ')')  || 
                (top == '[' && ch == ']') 
               )
            { 
                s.pop();
            }else{
                return false;
            }
        }
    }
    if (s.empty()){
        return true;
    }else{
        return false;
    }
}

int main(){
    string s1 = "{[{]}";       // invalid
    string s2 = "{[()]}";      // valid
    cout << isValid(s1) << endl; // 0
    cout << isValid(s2) << endl; // 1
    return 0;
}
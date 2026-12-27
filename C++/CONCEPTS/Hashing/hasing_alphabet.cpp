#include <bits/stdc++.h>
using namespace std;

int main(){
    string s;
    cout << "Enter value of string :- ";
    cin >> s;

    // precompute
    int hash[26] = {0}; // if all are in lowercase
    for(int i=0 ; i<s.size() ; i++){
        hash[s[i] - 'a']++;
    }

    int q;
    cout << "Enter value for queries :- ";
    cin >> q;
    while(q--){
        char c;
        cout << "Enter character to search for :- ";
        cin >> c;

        // fetch
        cout << hash[c-'a'] << endl;
    } 
    return 0;
}
#include <iostream>
#include <map>
#include <string>
using namespace std;

//  map -> STL container
//  map(key,value)  key -> unique
//  map<int,int> m;  creating a map
// m[key] = val;      inserting in a map

int main(){
    map<int,string> map;
    map[101] = "pratham";
    map[102] = "sneha";
    map[103] = "Nandan";
    map[101] = "shreyas";  // this overwrites old value
    // cout << map[101] << endl ;
    // cout << map.count(101) << endl;  // 1
    for(auto i:map){
        cout << "key :- " << i.first << " , " << "value :- " << i.second << endl;
    }
    return 0;
}

// if we try to print value of that key which not exist then nothing prints














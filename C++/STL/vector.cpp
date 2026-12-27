#include <iostream>
#include <vector>
using namespace std;
// stl -- standard template library 

// vector syntax --  vector<int> vec; or vector<int> vec = {1,2,3,4}


// int main(){
//     vector<int> vec = {1,2,3};
//     vector<int> vec1(3,0);  // --> (size,value)
//     cout << vec1[0] << endl;
//     return 0;
// }


// int main(){
//     vector<int> vec;
//     vec.push_back(0);
//     vec.push_back(1);
//     vec.push_back(2);
//     cout << vec.size() << endl; // 3
//     cout << vec.capacity() << endl; // 4
//     return 0;
// }



// vector functions  -- size ,capacity , push_back , pop_back , emplace_back , front , back
//                      erase , empty , clear , insert
          
// int main(){
//     vector<int> vec = {1,2,3,4,5};
//     cout << "size:-- " << vec.size() << endl;
//     vec.push_back(6);
//     cout << "size:-- " << vec.size() << endl;
//     vec.pop_back();
//     cout << "size:-- " << vec.size() << endl;
//     cout << "first value : --- " << vec.front() << endl;
//     cout << "last value : --- " << vec.back() << endl;
//     cout << "particular value :-- " << vec.at(3) << endl;
//     return 0;
// }


// 1st element ->  vector.begin()
// n+1 element  -> vector.end()        garbage or 0




// int main(){
//     vector<int> vec1 = {1,2,3,4,5};
//     vector<int> vec2(vec1);

//     // erase function 
//     vec2.erase(vec2.begin());

//     // to delete at particular index 
//     vec2.erase(vec2.begin() + 1);
    
//     vec1.clear(); // to clear all elements 
//     cout << vec1.empty() << endl;  // 0(false)  or 1(true)

//     for(int i : vec2){
//         cout << i << " ";
//     }
//     return 0;
// }




// vector iterator

int main(){
    vector<int> vec = {1,2,3,4,5};

    vector<int>:: iterator it;
    for(it = vec.begin() ; it!=vec.end() ; it++){
        cout << *(it) << " ";
    }
    
    cout << endl;
    
    for(auto itr = vec.rbegin() ; itr!=vec.rend() ; itr++){
        cout << *(itr) << " ";
    }
}
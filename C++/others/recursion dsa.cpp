#include <iostream>
#include <vector>
#include <string>
#include <algorithm>
#include <climits>
using namespace std;

// tiling problem
// int tilingproblem(int n){
//     if(n==0 || n==1){
//         return 1;
//     } 
//     // vertical 
//     int ans1 = tilingproblem(n-1);

//     // Horizontal
//     int ans2 = tilingproblem(n-2);
    
//     return ans1+ans2;
// }
// int main(){
//     int n;
//     cout << "enter the value for n : --- " ;
//     cin >> n ;
//     cout << endl;
//     cout << "the number ways are --- " << tilingproblem(n) << endl;
//     return 0;
// }


// remove duplicate from the string 
// void removeduplicate(string str1 , string str2 , int i , int map[26]){
//     if(i==str1.size()){
//         cout << "\nstr2 = " << str2 << endl;
//         return ;
//     }
//     int mapidx = (int)(str1[i]-'a');
//     if(map[mapidx]){
//         removeduplicate(str1 , str2 , i+1 , map);
//     }
//     else{
//         map[mapidx] = true ;
//         removeduplicate(str1 , str2+str1[i] , i+1 , map);
//     }
// }
// int main(){
//     string str1 = "apnacollege";
//     string str2 = " ";
//     int map[26] = {false};
//     removeduplicate(str1,str2,0,map);
//     return 0;
// }



// friends pairing problem 
// int friendpair(int n){
//     if(n==1 || n==2){
//         return n;
//     }
//     // single
//     int ans1 = friendpair(n-1);
    
//     // pair
//     int ans2 = (n-1) * friendpair(n-2);
//     return ans1 + ans2 ;
// }
// int main(){
//     int n;
//     cout << "enter the value for n : ----  ";
//     cin >> n ;
//     // cout << endl ;
//     cout << "total ways are : ---  " ;
//     cout << friendpair(n) ; 
//     return 0;
// }


//  binary string problem
void binstring(int n , int lastplace , string ans){
    if(n==0){
        cout << ans << endl;
        return;
    }
    if(lastplace!=1){
        binstring(n-1,0,ans+'0');
        binstring(n-1,1,ans+'1');
    }else{
        binstring(n-1,0,ans+'0');
    }

}
int main(){
    string ans = " ";
    int n;
    cout << "enter the value for the n : ---  ";
    cin >> n ;
    binstring(n,0,ans);
    return 0;
}

#include <iostream>
#include <vector>
using namespace std;

// void printarr(int arr[] , int n){
//     for(int i=0 ; i<n ; i++){
//         cout << arr[i] << "  ";
//     }
//     cout << endl;
// }
// void changearr(int arr[] , int n , int i){
//     if(i==n){
//         printarr(arr,n);
//         return;
//     }
//     arr[i] = i+1;
//     changearr(arr,n,i+1);
//     arr[i]-=2;
// }
// int main(){
//     int arr[5] = {0};
//     int n=5;
//     changearr(arr,n,0);
//     printarr(arr,n);
//     return 0;
// }




// subset of a string 

// void ssubset(string str , string subset){
//     if(str.size() == 0){
//         cout << subset << "\n";
//         return;
//     }
//     char ch = str[0];
//     // yes 
//     ssubset(str.substr(1,str.size()-1),subset+ch);

//     // no
//     ssubset(str.substr(1,str.size()-1),subset);

// }
// int main(){
//     string str = "abc";
//     string subset = " ";
//     ssubset(str,subset);
//     return 0;
// }




// permutations  -- to arrange th string

// void permutations(string str , string ans){
//     int n=str.size();
//     if(n==0){
//         cout << ans << "\n";
//         return ;
//     }
//     for(int i=0 ; i<n ; i++){
//         char ch = str[i];
//         string nextstr = str.substr(0,i) + str.substr(i+1 , n-i-1) ;
//         permutations(nextstr, ans+ch);
//     }
// }
// int main(){
//     string str = "abc";
//     string ans = "";
//     permutations(str , ans);
//     return 0 ;
// }




//                                      problem of n queens

// void nqueens(vector<vector<char>> board ,int row){
//     int n=board.size();
//     if(row==n){
//         print(board);
//         return;
//     }
//     for(int j=0; j<n ; j++){ // columns
//         board[row][j] = 'Q';
//         nqueens(board , row+1);
//         board[row][j] = '.';
//     }
// }

void print(vector<vector<char>> board){
    int n=board.size();
    for(int i=0 ; i<n ; i++){
        for(int j=0 ; j<n ; j++){
            cout << board[i][j] << " " ;
        }
        cout << endl;
    }
    cout << "------------------\n";
}
bool issafe(vector<vector<char>> board , int row , int col){
    int n=board.size();
    // horizontal
    for(int j=0 ; j<n ; j++){
        if(board[row][j] == 'Q'){
            return false;
        }
    }
    // vertical
    for(int i=0 ; i<row ; i++){
        if(board[i][col] == 'Q'){
            return false;
        }
    }
    // diagonal left
    for(int i=row , j=col ; i>=0 && j>=0 ; i-- , j--){
        if(board[i][j] == 'Q'){
            return false;
        }
    }
    // diagonal right
    for(int i=row , j=col ; i>=0 && j<n ; i-- , j++){
        if(board[i][j] == 'Q'){
            return false;
        }
    }
     
    return true;
}
int nqueens(vector<vector<char>> board ,int row){
    int n=board.size();
    if(row==n){
        print(board);
        return 1;
    }
    int count = 0;
    for(int j=0; j<n ; j++){ // columns
        if(issafe(board , row , j)){
            board[row][j] = 'Q';
            count += nqueens(board , row+1);
            board[row][j] = '.';
        }
    }
    return count ;

}
int main(){
    vector<vector<char>> board;
    int n=4;
    for(int i=0 ; i<n ; i++){
        vector<char> newrow;
        for(int j=0 ; j<n ; j++){
            newrow.push_back('.');
        }
        board.push_back(newrow);
    }
    int count = nqueens(board,0); // passing 0th row
    cout << "\ncount : --- " << count ;
    // print(board);
    return 0;
}
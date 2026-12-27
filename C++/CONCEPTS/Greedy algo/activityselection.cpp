#include <iostream>
#include <vector>
using namespace std;

int maxActivities(vector<int> start , vector<int> end){
    cout << "SELCTING A0\n";
    int count = 1;
    int currEndTime = end[0];

    for(int i=1 ; i<=start.size() ; i++){
        if(start[i] >= currEndTime){
            cout << "SELCTING A" << i << endl;
            count++;
            currEndTime = end[i];
        }
    }
    return count;
}

int main(){
    vector<int> start = {1,3,0,5,8,5};
    vector<int> end = {2,4,6,7,9,9};
    cout << "MAXIMUM ACTIVITIES :-  " <<  maxActivities(start,end) << endl;
    return 0;
}   






int maxActivities(vector<int> start , vector<int> end){   // function to find maximum number of non-overlapping activities
    cout << "SELCTING A0\n";   // prints that first activity is selected because greedy approach selects first activity initially
    
    int count = 1;   // stores total selected activities, initialized with 1 because A0 is already selected
    
    int currEndTime = end[0];   // stores ending time of currently selected activity to compare with next activities

    for(int i=1 ; i<=start.size() ; i++){   // loop to check all activities one by one 
        
        if(start[i] >= currEndTime){   // checks if current activity starts after or when previous selected activity ends
            
            cout << "SELCTING A" << i << endl;   // prints selected activity number
            
            count++;   // increases total selected activity count
            
            currEndTime = end[i];   // updates current ending time with newly selected activity's ending time
        }
    }
    
    return count;   // returns maximum number of selected activities
}

int main(){
    
    vector<int> start = {1,3,0,5,8,5};   // vector storing starting times of activities
    
    vector<int> end = {2,4,6,7,9,9};   // vector storing ending times of activities
    
    cout << "MAXIMUM ACTIVITIES :-  " <<  maxActivities(start,end) << endl;   
    // calls maxActivities function and prints returned maximum activity count
    
    return 0;   // indicates successful execution of program
}
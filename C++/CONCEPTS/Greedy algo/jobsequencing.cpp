#include <iostream>
#include <vector>
#include <algorithm>
using namespace std;

class job{
public:
    int idx;
    int deadline;
    int profit;
    job(int idx , int deadline , int profit){
        this->idx = idx;
        this->deadline = deadline;
        this->profit = profit;
    }
};

int  maxProfit(vector<pair<int,int>> pairs){
    int n = pairs.size();
    vector<job> jobs;

    for(int i=0 ; i<n ; i++){
        jobs.emplace_back(i , pairs[i].first , pairs[i].second); // idx , deadline , profit
    }

    sort(jobs.begin() , jobs.end() , [](job &a , job &b){     // [] --> empty capture list and then lambda function
        return a.profit > b.profit;
    });  // ascending order on basis of profit 

    cout << "selecting Job" << jobs[0].idx << endl;
    int profit = jobs[0].profit;
    int safeDeadLine = 2;

    for(int i=1 ; i<n ; i++){
        if(jobs[i].deadline >= safeDeadLine){
            cout << "selecting Job" << jobs[i].idx << endl;
            profit += jobs[i].profit;
            safeDeadLine++;
        }
    }

    cout << "max profit :- " << profit << endl;
    return profit;
}

int main(){
    int n = 4;
    vector<pair<int,int>> pairs(n,make_pair(0,0));
    pairs[0] = make_pair(4,20);
    pairs[1] = make_pair(1,10);
    pairs[2] = make_pair(1,40);
    pairs[3] = make_pair(1,30);
    maxProfit(pairs);
    return 0;
}

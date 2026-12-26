#include<iostream>
#include<vector>
#include<algorithm>
using namespace std;

class job{
public:
    int idx; 
    int deadline;
    int profit;
    job(int idx, int dadline, int profit){
        this->idx = idx;
        this->deadline = deadline;
        this->profit = profit;
    }
};
int maxProfit(vector<int, int> pairs){
    int n = pairs.size();
    vector<job> jobs;
    for(int i =0; i<n; i++){
        jobs.emplace_back(i, pairs[i].first, pairs[i].second)
    }
    sort(jobs.begin(), jobs.end(), [])(jobs &a, jobs &b)
}
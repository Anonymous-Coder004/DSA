#include<bits/stdc++.h>
using namespace std;
int leastInterval(vector<char>& tasks, int n) {
    unordered_map<char,int>mpp;
    int m=tasks.size();
    int cycle=n+1;
    int time=0;
    for(int i=0;i<m;i++){
        mpp[tasks[i]]++;
    }
    priority_queue<pair<int,char>>pq;
    for (auto it : mpp) {
        pq.push({it.second, it.first});
    }
    while(!pq.empty()){
        vector<pair<int,char>>temp;
        cycle=n+1;
        while(cycle&&!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int freq=it.first;
            char val=it.second;
            freq--;
            if(freq>0)temp.push_back({freq,val});
            cycle--;
            time++;
        }
        for(auto c:temp)pq.push(c);
        if(cycle>0&&!pq.empty())time+=cycle;
    }
    return time;
}
int main(){
    vector<char>tasks={'A','A','A','B','B','B'};
    cout<<leastInterval(tasks,2);
}
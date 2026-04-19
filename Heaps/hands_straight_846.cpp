#include<bits/stdc++.h>
using namespace std;
bool isNStraightHand(vector<int>& hand, int groupSize) {
    int n=hand.size();
    if(n%groupSize!=0)return false;
    unordered_map<int,int>mpp;
    int size=groupSize;
    for(int i=0;i<n;i++){
        mpp[hand[i]]++;
    }
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>pq;
    for (auto it : mpp) {
        pq.push({it.first, it.second});
    }
    while(!pq.empty()){
        size=groupSize;
        int last=-1;
        vector<pair<int,int>>temp;
        while(size&&!pq.empty()){
            auto it=pq.top();
            pq.pop();
            int val=it.first;
            int freq=it.second;
            if(val!=last+1&&last!=-1)return false;
            freq--;
            size--;
            if(freq>0)temp.push_back({val,freq});
            last=val;
            if(size>0&&pq.empty())return false;
        }

        for(auto c:temp)pq.push(c);
    }
    return true;
}
int main(){
    vector<int>hand={1,2,3,6,2,3,4,7,8};
    cout<<isNStraightHand(hand,3);
}
#include<bits/stdc++.h>
using namespace std;
vector<int> topKFrequent(vector<int>& nums, int k) {
    unordered_map<int,int>mpp;
    priority_queue<pair<int,int>,vector<pair<int,int>>,greater<>>pq;
    vector<int>ans;
    for(int i=0;i<nums.size();i++)mpp[nums[i]]++;
    int c=k;
    for(auto it:mpp){
        if(c>0){
            pq.push({it.second,it.first});
            c--;
        }
        else{
            auto x=pq.top();
            if(it.second>x.first){
                pq.pop();
                pq.push({it.second,it.first});
            }
        } 
    }
    while(!pq.empty()){
        auto it=pq.top();pq.pop();
        ans.push_back(it.second);
    }
    return ans;
}
int main(){
    vector<int>nums={1,1,1,2,2,3};
    vector<int>ans=topKFrequent(nums,2);
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}
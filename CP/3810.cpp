#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int minOperations(vector<int>& nums, vector<int>& target) {
    unordered_map<int,vector<int>>mpp;
    for(int i=0;i<nums.size();i++){
        if(nums[i]!=target[i])mpp[nums[i]].push_back(i);
    }
    return mpp.size();
}
int main(){
    vector<int>nums={4,1,4};
    vector<int>t={5,1,4};
    cout<<minOperations(nums,t);
}
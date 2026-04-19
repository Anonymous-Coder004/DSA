#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int minimumDistance(vector<int>& nums) {
    unordered_map<int,vector<int>>mpp;
    int ans=1e9;
    for(int i=0;i<nums.size();i++){
        mpp[nums[i]].push_back(i);
    }  
    for(auto it:mpp){
        int n=it.second.size();
        if(n<3)continue;
        for(int i=2;i<n;i++){
            int x=abs(it.second[i]-it.second[i-1])+abs(it.second[i]-it.second[i-2])+abs(it.second[i-1]-it.second[i-2]);
            ans=min(ans,x);
        }
    }
    return (ans!=1e9)?ans:-1;  
}

int main(){
    vector<int>nums={1,1,2,3,2,1,2};
    cout<<minimumDistance(nums);
}
#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int helper(int num){
        int x=0;
        while(num>0){
            x=x*10+(num%10);
            num=num/10;
        }
        return x;
    }
int minMirrorPairDistance(vector<int>& nums) {
        unordered_map<int,vector<int>>mpp;
        int ans=1e9;
        for(int i=0;i<nums.size();i++){
            mpp[nums[i]].push_back(i);
        }
        for(int i=0;i<nums.size();i++){
            int x=helper(nums[i]);
            if(mpp.find(x)!=mpp.end()){
                auto it=upper_bound(mpp[x].begin(),mpp[x].end(),i);
                if(it!=mpp[x].end())ans=min((long long)ans,abs(it-mpp[x].begin()-i));
            }
        }
        return (ans==1e9)?-1:ans;
    }
int main(){
    vector<int>nums={12,2,21,4,66,78,21};
    cout<<minMirrorPairDistance(nums);
    
}
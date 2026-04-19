#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int minLength(vector<int>& nums, int k) {
    int n=nums.size();
    int l=0,r=0;
    unordered_map<int,int>mpp;
    int sum=0;
    int minlen=1e9;
    while(r<n){
        mpp[nums[r]]++;
        if(mpp[nums[r]]==1){
            sum+=nums[r];
        }
        while(sum>=k&&l<=r){
            minlen=min(minlen,r-l+1);
            mpp[nums[l]]--;
            if(mpp[nums[l]==0]) {
                sum-=nums[l];
            }
            l++;
        }
        r++;
    }  
    return (minlen!=1e9)?minlen:-1;
}
int main(){
    vector<int>v={2,2,3,1};
    int k=4;
    cout<<minLength(v,k);
}
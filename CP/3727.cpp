#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long maxAlternatingSum(vector<int>& nums) {
    int n=nums.size();
    for(int i=0;i<n;i++)nums[i]=abs(nums[i]);
    sort(nums.begin(),nums.end());
    int i=0;
    int j=n-1;
    long long ans=0;
    while(i<=j){
        ans+=(long long)(nums[j]*nums[j]);
        if(i!=j)ans-=(long long)(nums[i]*nums[i]);
        i++;j--;
    }
    return ans;
}
int main(){
    vector<int>nums={1,-1,2,-2,3,-3};
    cout<<maxAlternatingSum(nums);
}
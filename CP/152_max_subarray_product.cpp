#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int maxProduct(vector<int>& nums) {
    int ans=nums[0];
    int cur_max=1;
    int cur_min=1;
    for(int i=0;i<nums.size();i++){
        int temp=cur_max*nums[i];
        cur_max=max({temp,cur_min*nums[i],nums[i]});
        cur_min=min({temp,cur_min*nums[i],nums[i]});
        ans=max(ans,cur_max);
    }
    return ans;
}
int main(){
    vector<int>nums={-2,0,-1};
    cout<<maxProduct(nums);
}
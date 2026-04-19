#include <bits/stdc++.h>
using namespace std;
int atMost(vector<int>& nums, int goal) {
    int n=nums.size();
    int l=0;
    int r=0;
    int sum=0;
    int x=0;
    while(r<n){
        sum+=nums[r];
        while(sum>goal){
            sum-=nums[l];
            l++;
        }
        if(sum<=goal)x+=r-l+1;
        r++;
    }
    return x;
}
int numSubarraysWithSum(vector<int>& nums, int goal) {
    return atMost(nums,goal)-atMost(nums,goal-1);
}
int main(){
    vector<int>nums={1,0,1,0,1};
    cout<<numSubarraysWithSum(nums,2);
}
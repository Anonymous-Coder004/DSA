#include <bits/stdc++.h>
using namespace std;
long long minArraySum(vector<int>& nums, int k) {
    vector<long long>v(k,1e12);
    v[0]=0;
    long long sum=0;
    for(int i=0;i<nums.size();i++){
        sum+=nums[i];
        int r=sum%k;
        sum=min(sum,v[r]);
        v[r]=min(v[r],sum);
    }  
    return sum;
}
int main(){
    vector<int>nums={3,1,4,1,5};
    cout<<minArraySum(nums,3);
}
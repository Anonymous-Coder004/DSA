#include <bits/stdc++.h>
using namespace std;
int maxSubarraySum(vector<int>& nums) {
    int maxsum=INT_MIN;
    int sum=0;
    for(int i=0;i<nums.size();i++){
        sum+=nums[i];
        if(sum>maxsum){
            maxsum=sum;
        }
        if(sum<0){
            sum=0;
        }
    }
    return maxsum;
}
int main()
{
    vector<int>nums= { -2,1,-3,4,-1,2,1,-5,4};
    int maxSum = maxSubarraySum(nums);
    cout << "The maximum subarray sum is: " << maxSum << endl;
    return 0;
}
#include <bits/stdc++.h>
using namespace std;
vector<int> maxSubarraySum(vector<int>& nums) {
    int maxsum=INT_MIN;
    int sum=0;
    int ansS=-1;
    int anse=-1;
    int s=0;
    vector<int>ans;
    for(int i=0;i<nums.size();i++){
        if(sum==0)s=i;
        sum+=nums[i];
        if(sum>maxsum){
            maxsum=sum;
            ansS=s;
            anse=i;
        }
        if(sum<0){
            sum=0;
        }
    }
    ans.push_back(ansS);
    ans.push_back(anse);
    return ans;
}
int main()
{
    vector<int>nums= { -2,1,-3,4,-1,2,1,-5,4};
    vector<int>ans = maxSubarraySum(nums);
    for(int i=ans[0];i<ans[1];i++){
        cout<<nums[i]<<" ";
    }
    return 0;
}
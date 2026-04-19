#include<bits/stdc++.h>
using namespace std;
int subarraySum(vector<int>& nums, int k) {
    unordered_map<int,int>prefix;
    prefix[0]=1;
    int c=0;
    int sum=0;
    for(int i=0;i<nums.size();i++){
        sum+=nums[i];
        c+=prefix[sum-k];
        prefix[sum]+=1;
    }
    return c;
}
int main()
{
    vector<int> arr = {3, 1, 2, 4};
    int k = 6;
    int cnt = subarraySum(arr, k);
    cout << "The number of subarrays is: " << cnt << "\n";
    return 0;
}
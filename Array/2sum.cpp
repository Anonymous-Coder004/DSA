#include<bits/stdc++.h>
using namespace std;
vector<int> twoSum(vector<int>& nums, int target) {
    vector<int>ans;
    unordered_map<int,int>hash;
    for(int i=0;i<nums.size();i++){
        if(hash.find(target-nums[i])==hash.end()){
            hash[nums[i]]=i;
        }
        else{
            ans.push_back(i);
            ans.push_back(hash[target-nums[i]]);
        }
    }
    return ans;
}
int main(){
    vector<int>nums={2,7,11,15};
    int target=9;
    vector<int>ans=twoSum(nums,target);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
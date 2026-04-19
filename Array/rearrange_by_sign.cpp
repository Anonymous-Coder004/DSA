#include<bits/stdc++.h>
using namespace std;
vector<int> rearrangeArraybrute(vector<int>& nums) {
    vector<int>pos;
    vector<int>neg;
    for(int i=0;i<nums.size();i++){
     if(nums[i]>0)pos.push_back(nums[i]);
     else neg.push_back(nums[i]);
    }
    for(int i=0;i<nums.size()/2;i++){
       
     nums[2*i] = pos[i];
     nums[2*i+1] = neg[i];
 }
    return nums;
 }
vector<int> rearrangeArray(vector<int>& nums) {
    vector<int>ans=nums;
    int p=0;
    int n=1;
    for(int i=0;i<nums.size();i++){
        if(nums[i]>0){
            ans[p]=nums[i];
            p+=2;
        }
        else{
            ans[n]=nums[i];
            n+=2;
        }
    }
    return ans;
}
int main(){
    vector<int>nums={3,1,-2,-5,2,-4};
    vector<int>ans=rearrangeArray(nums);
    for(int i=0;i<nums.size();i++){
        cout<<ans[i]<<" ";
    }
}
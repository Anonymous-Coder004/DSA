#include<bits/stdc++.h>
using namespace std;
void nextPermutation(vector<int>& nums) {
    int ix=nums.size()-1;
    for(int i=ix;i>0;i--){
        if(nums[i]<=nums[i-1])continue;
        else{
            ix=i-1;
            break;
        }
    }
    if(ix==nums.size()-1){
        sort(nums.begin(),nums.end());
        return;
    }
    int justnext=INT_MAX;
    int nexti;
    for(int i=nums.size()-1;i>=ix;i--){
        if(nums[i]>nums[ix]){
            swap(nums[i],nums[ix]);
            break;
        }
    }
    reverse(nums.begin()+ix+1,nums.end());
    return;
}
int main(){
    vector<int>nums={5,5,5};
    nextPermutation(nums);
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
}
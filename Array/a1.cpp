#include<bits/stdc++.h>
using namespace std;
bool check(vector<int>& nums) {
    int min=nums[0];
    int in=0;
    vector<int>nums1={0};
    for(int i=0;i<nums.size();i++){
        if(min>nums[i]){
                min=nums[i];
                in=i;
        }
    }
    if(in!=0){
        in=nums.size()-in;
    }
    else{
        in=0;
    }
    for(int i=0;i<nums.size();i++){
        nums1[(i+in)%nums.size()]=nums[i];
    }
    for(int i=0;i<nums.size()-1;i++){
        if(nums1[i]<=nums1[i+1]){

        }
        else{
            return false;
        }
    }
    return true;

    }
int main(){
    vector<int>nums;
    for(int i=0;i<5;i++){
        int x;
        cin>>x;
        nums.push_back(x);
    }
    for(int i=0;i<nums.size();i++){
        cout<<nums[i]<<" ";
    }
    bool y=check(nums);
    cout<<y;
    for(auto it:nums){
        cout<<" ";
    }
}
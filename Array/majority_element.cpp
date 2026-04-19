#include<bits/stdc++.h>
using namespace std;
int majorityElement(vector<int>& nums) {
    if(nums.size()==1)return nums[0];
    sort(nums.begin(),nums.end());
    int c=1;
    int ele=nums[0];
    for(int i=1;i<nums.size();i++){
        if(nums[i]==nums[i-1]){
            c++;
        }
        else{
            if(c>(nums.size()/2)){
                return ele;
            }
            c=1;
            ele=nums[i];
        }
    }
    return ele;
}
int main(){
    vector<int>nums={2,2,1,1,1,2,2};
    cout<<majorityElement(nums);

}
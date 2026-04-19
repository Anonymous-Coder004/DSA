#include<bits/stdc++.h>
using namespace std;
vector<int> rearrangeArray(vector<int>& nums) {
    vector<int>pos;
    vector<int>neg;
    vector<int>ans=nums;
    for(int i=0;i<nums.size();i++){
     if(nums[i]>0)pos.push_back(nums[i]);
     else neg.push_back(nums[i]);
    }
    if(pos.size()>neg.size()){
        for(int i=0;i<neg.size();i++){
            ans[2*i]=pos[i];
            ans[2*i+1]=neg[i];
        }
        int ind=2*neg.size();
        for(int i=neg.size();i<pos.size();i++){
            ans[ind]=pos[i];
            ind++;
        }
    }
    else{
        for(int i=0;i<pos.size();i++){
            ans[2*i]=pos[i];
            ans[2*i+1]=neg[i];
        }
        int ind=2*pos.size();
        for(int i=pos.size();i<neg.size();i++){
            ans[ind]=neg[i];
            ind++;
        }
    }
    return ans;
 }
int main(){
    vector<int>nums={3,1,-2,-5,2,-4,7,7};
    vector<int>ans=rearrangeArray(nums);
    for(int i=0;i<nums.size();i++){
        cout<<ans[i]<<" ";
    }
}
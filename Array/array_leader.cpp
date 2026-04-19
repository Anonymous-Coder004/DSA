#include<bits/stdc++.h>
using namespace std;
vector<int> leaders(vector<int>& nums) {
    vector<int>ans;
    int maxright=nums[nums.size()-1];
    for(int i=nums.size()-1;i>=0;i--){
        if(nums[i]>=maxright){
            ans.push_back(nums[i]);
            maxright=nums[i];
        }
    }
    int i=0;
    int j=ans.size()-1;
    while(i<=j){
        swap(ans[i],ans[j]);
        i++;
        j--;
    }
    return ans;
}
int main(){
  vector<int>nums = {10, 22, 12, 3, 0, 6};

  vector<int> ans = leaders(nums);
  
  
  for(int i = ans.size()-1;i>=0;i--){
      
      cout<<ans[i]<<" ";
  }
  
  cout<<endl;
  return 0;
}
vector<int> leadersbrute(vector<int>& nums) {
    vector<int>ans;
    int i=0;
    int j=nums.size()-1;
    while(i<nums.size()){
        if(i==j){
            ans.push_back(nums[i]);
            j=nums.size()-1;
            i++;
        }
        else if(nums[i]>=nums[j]){
            j--;
        }
        else{
            j=nums.size()-1;
            i++;
        }
    }
    return ans;
}
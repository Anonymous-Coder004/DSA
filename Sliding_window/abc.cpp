#include <bits/stdc++.h>
using namespace std;
int longestSubarray(vector<int>& nums) {
    int x=0;
    int c=0;
    int maxlen=1;
    for(int i=0;i<nums.size();i++){
        if(nums[i]==x){
            c++;
            maxlen=max(maxlen,c);
        }
        else if(nums[i]>x){
            x=nums[i];
            c=1;
            maxlen=1;
        }
        else{
            c=0;
        }
    }
    return maxlen;
}
int main(){
    vector<int>nums={1,2,3,4};
    cout<<longestSubarray(nums);
}
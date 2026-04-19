#include <bits/stdc++.h>
using namespace std;
bool canJump(vector<int>& nums) {
    int maxr=nums[0];
    for(int i=0;i<nums.size();i++){
        if(i>maxr)return false;
        maxr=max(maxr,i+nums[i]);
        if(maxr>=nums.size()-1)return true;
    }
    return false;
}
int main(){
    vector<int>g={3,2,1,0,4};
    cout<<canJump(g);
}
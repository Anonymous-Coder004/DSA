#include <bits/stdc++.h>
using namespace std;
int canJump(vector<int>& nums) {
    int l=0;
    int r=0;
    int jump=0;
    while(r<nums.size()-1){
        int farthest=0;
        for(int i=l;i<=r;i++){
            farthest=max(farthest,i+nums[i]);
        }
        l=r+1;
        r=farthest;
        jump++;
    }
    return jump;
}
int main(){
    vector<int>g={2,3,0,1,4};
    cout<<canJump(g);
}
#include <bits/stdc++.h>
using namespace std;
int longestOnes_optimal(vector<int>& nums, int k) {
        int c = 0;
        int l = 0;
        int r = 0;
        int maxlen = 0;
        int n = nums.size();
        while (r < n) {
            if (nums[r] == 0)
                c++;
            if (c > k) {
                if (nums[l] == 0)
                    c--;
                l++;
            }
            if (c <= k)
                maxlen = max(maxlen, r - l + 1);
            r++;
        }
        return maxlen;
}
int longestOnes(vector<int>& nums, int k) {
    int c=0;
    int l=0;
    int r=0;
    int maxlen=0;
    int n=nums.size();
    while(r<n){
        if(nums[r]==0)c++;
        while(c>k){
            if(nums[l]==0)c--;
            l++;
        }
        if(c<=k)maxlen=max(maxlen,r-l+1);
        r++;
    }
    return maxlen;
}
int main(){
    vector<int>nums={1,1,1,0,0,0,1,1,1,1,0};
    cout<<longestOnes(nums,2);
}
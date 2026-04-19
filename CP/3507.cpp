#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int minimumPairRemoval(vector<int>& nums) {
    int n=nums.size();
    int ans=0;
    for(int l=1;l<=(n-1);l++){
        int mini=1e9;
        int ind=-1;
        bool chk=1;
        for(int i=1;i<nums.size();i++){
            if(nums[i]+nums[i-1]<mini){
                ind=i-1;
                mini=nums[i]+nums[i-1];
            }
            if(nums[i]<nums[i-1]){
                chk=0;
            }
        }
        if(chk==1)break;
        nums.erase(nums.begin()+ind,nums.begin()+ind+2);
        nums.insert(nums.begin()+ind,mini);
        ans++;
    }
    return ans;
}
int main(){
    vector<int>nums={5,2,3,1};
    cout<<minimumPairRemoval(nums);
}
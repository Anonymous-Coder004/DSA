#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int countMajoritySubarrays(vector<int>& nums, int target) {
    vector<int>pre(nums.size(),-1);
    int ans=0;
    pre[0]=(nums[0]==target)?1:0;
    for(int i=1;i<nums.size();i++){
        if(nums[i]==target)pre[i]=pre[i-1]+1;
        else pre[i]=pre[i-1];
    }
    for(int i=0;i<nums.size();i++){
        for(int j=i;j<nums.size();j++){
            int len=j-i+1;
            if((2*(pre[j]-((i>0)?pre[i-1]:0)))>len)ans++;
        }
    }
    return ans;
}

int main(){
    vector<int>v={1,2,2,3};
    cout<<countMajoritySubarrays(v,2);
}
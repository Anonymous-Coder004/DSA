#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long minOperations(vector<int>& nums1, vector<int>& nums2) {
    int n=nums1.size();
    vector<int>u(n,-1),v(n,-1);
    long long ans=0,c1=1e9;
    for(int i=0;i<n;i++){
        u[i]=nums2[i]-nums1[i];
        v[i]=nums2[n]-nums1[i];
        ans+=abs(u[i]);
        c1=min({c1,(long long)abs(v[i])+1,(long long)abs(v[i]-u[i])+1});
        if(((u[i]<=0&&v[i]<=0)||(u[i]>=0&&v[i]>=0))&&(abs(u[i])>=abs(v[i])))c1=1;
    }
    ans+=c1;
    return ans;
}
int main(){
    vector<int>nums1={2,8},nums2={1,7,3};
    cout<<minOperations(nums1,nums2);
}
#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
vector<int> findMissingElements(vector<int>& nums) {
    int mini=1e9,maxi=-1e9;
    for(int i=0;i<nums.size();i++){
        mini=min(mini,nums[i]);
        maxi=max(maxi,nums[i]);
    }   
    vector<int>v(maxi-mini+1,-1);
    for(int i=0;i<nums.size();i++){
        v[nums[i]-mini]=1;
    }
    vector<int>ans;
    for(int i=0;i<v.size();i++){
        if(v[i]==-1)ans.push_back(i+mini);
    }
    return ans;
}

int main(){
    vector<int>v={1,4,2,5};
    vector<int>ans=findMissingElements(v);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
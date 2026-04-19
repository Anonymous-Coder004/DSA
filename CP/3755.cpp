#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int maxBalancedSubarray(vector<int>& nums) {
    int n=nums.size();
    map<pair<int,int>,int>mpp;
    int e=0,o=0;
    int x=0;
    int ans=0;
    mpp[{0,0}] = -1;
    for(int i=0;i<n;i++){
        if(nums[i]%2==0)e++;
        else o++;
        x=x^nums[i];
        if(mpp.find({x,e-o})!=mpp.end()){
            ans=max(ans,i-mpp[{x,e-o}]);
        }
        else mpp[{x,e-o}]=i;
    }
    return ans;
}
int main(){
    vector<int>v={3,1,3,2,0};
    cout<<maxBalancedSubarray(v);
    
}
#include<bits/stdc++.h>
#define ll long long
using namespace std;
int helper(int n,vector<ll>&v){
    map<ll,ll>mpp;
    ll maxi=0;
    for(int i=0;i<n;i++){
        mpp[v[i]]++;
        maxi=max(maxi,mpp[v[i]]);
    }
    ll c=n-maxi;
    ll ans=0;
    while(c>0){
        ans+=min(maxi,c)+1;
        c-=min(maxi,c);
        maxi+=min(maxi,c);
    }
    return ans;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<ll>v(n);
        for(int i=0;i<n;i++){
            cin>>v[i];
        }
        cout<<helper(n,v)<<endl;
    }
}
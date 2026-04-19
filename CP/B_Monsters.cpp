#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
bool cmp(pair<ll,ll>&a,pair<ll,ll>&b){
    if(a.first==b.first)return a.second<b.second;
    return a.first>b.first;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k;
        cin>>n>>k;
        vector<ll>v(n);
        vector<pair<ll,ll>>vv(n);
        loop(i,n){
            cin>>v[i];
            v[i]=v[i]%k;
            if(v[i]==0)v[i]=k;
            vv[i]={v[i],i};
        }
        sort(vv.begin(),vv.end(),cmp);
        loop(i,n){
            cout<<vv[i].second+1<<" ";
        }
        cout<<endl;
    }
}
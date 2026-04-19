#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
using namespace std;
bool cmp(vector<ll>&v1,vector<ll>&v2){
    return v1[1]>v2[1];
}
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n;
        cin>>n;
        vector<vector<ll>>v(n);
        loop(i,n){
            ll m;
            cin>>m;
            loop(j,m){
                ll x;
                cin>>x;
                v[i].push_back(x);
            }
            sort(v[i].begin(),v[i].end());
        }
        sort(v.begin(),v.end(),cmp);
        ll ans=0;
        ll mini=LLONG_MAX;
        loop(i,n){
            if(i==n-1){
                mini=min(v[i][0],mini);
            }
            else{
                mini=min(v[i][0],mini);
                ans+=v[i][1];
            }
        }
        ans+=mini;
        cout<<ans<<endl;
    }
}
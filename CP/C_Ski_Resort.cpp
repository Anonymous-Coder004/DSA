#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll n,k,q;
        cin>>n>>k>>q;
        vector<ll>v(n);
        loop(i,n)cin>>v[i];
        ll i=-1;
        ll j=0;
        ll ans=0;
        loop(j,n){
            if(v[j]>q){
                ll len=j-i-1;
                if(len>=k){
                    ans+=(len-k+1)*(len-k+2)/2;
                }
                i=j;
            }
        }
        if(i!=n-1){
            ll len=n-i-1;
            if(len>=k){
                ans+=(len-k+1)*(len-k+2)/2;
            }
        }
        cout<<ans<<endl;
    }
}
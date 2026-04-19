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
        ll n;
        cin>>n;
        vector<ll>v(n);
        set<ll>s;
        loop(i,n){
            cin>>v[i];
        }
        ll ans=-1;
        for(int i=1;i<=60;i++){
            s.clear();
            ll x=1LL<<i;
            loop(i,n){
                s.insert(v[i]%x);
            }
            if(s.size()==2){
                ans=x;
                break;
            }
        }
        cout<<ans<<endl;
    }
}
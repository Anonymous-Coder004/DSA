#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        ll k,x;
        cin>>k>>x;
        ll T=1LL<<(k+1);
        ll final=T/2;
        ll ans=0;
        vector<ll>v;
        while(x!=final){
            if(x>final){
                x=2*x-T;
                v.push_back(2);
                ans++;
            }
            else if(x<final){
                x=2*x;
                v.push_back(1);
                ans++;
            }
            else break;
        }
        cout<<ans<<endl;
        if(ans>0){
            for(ll i=ans-1;i>=0;i--){
                cout<<v[i]<<" ";
            }
        }
        cout<<endl;
    }
}
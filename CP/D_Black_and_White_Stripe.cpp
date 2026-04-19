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
        ll n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        ll l=0;
        ll r=k+l-1;
        ll b=0;
        ll w=0;
        ll ans=LLONG_MAX;
        for(ll i=l;i<=r;i++){
            if(s[i]=='B')b++;
            else w++;
        }
        while(r<n){
            ans=min(ans,w);
            if(s[l]=='B')b--;
            else w--;
            l++;
            r++;
            if(r<n){
                if(s[r]=='B')b++;
                else w++;
            }
        }
        cout<<ans<<endl;
    }
}
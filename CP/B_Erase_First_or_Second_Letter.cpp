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
        string s;
        cin>>s;
        set<char>ss;
        ll ans=0;
        ll dis=0;
        vector<ll>v(n,0);
        loop1(0,n){
            if(ss.find(s[i])!=ss.end()){
                v[i]=dis;
            }
            else {
                v[i]=dis+1;
                ss.insert(s[i]);
                dis++;
            }
            ans+=v[i];
        }
        cout<<ans<<endl;
    }
}
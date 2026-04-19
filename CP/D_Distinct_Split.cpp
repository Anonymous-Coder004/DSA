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
        vector<ll>a(26,0);
        vector<ll>pf(n,0);
        vector<ll>pr(n,0);
        int dis=0;
        loop(i,n){
            if(a[s[i]-'a']==0){
                dis++;
            }
            a[s[i]-'a']++;
            pf[i]=dis;
        }
        dis=0;
        fill(a.begin(), a.end(), 0);
        for(ll i=n-1;i>=0;i--){
            if(a[s[i]-'a']==0){
                dis++;
            }
            a[s[i]-'a']++;
            pr[i]=dis;
        }
        ll maxi=0;
        for(ll i=0;i<n-1;i++){
            maxi=max(pf[i]+pr[i+1],maxi);
        }
        cout<<maxi<<endl;
    }
}
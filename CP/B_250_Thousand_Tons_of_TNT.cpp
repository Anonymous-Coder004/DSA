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
        vector<ll>x;
        loop(i,n)cin>>v[i];
        loop1(1,n+1){
            if(n%i==0)x.push_back(i);
        }
        ll diff=0;
        for(int i=0;i<x.size();i++){
            ll maxi=LONG_LONG_MIN;
            ll mini=LONG_LONG_MAX;
            ll sum=0;
            loop(j,n){
                if(j%x[i]==0){
                    if(j!=0){
                        maxi=max(maxi,sum);
                        mini=min(mini,sum);
                    }
                    sum=v[j];
                }
                else sum+=v[j];
            }
            maxi=max(maxi,sum);
            mini=min(mini,sum);
            diff=max(diff,maxi-mini);
        }
        cout<<diff<<endl;
    }
}
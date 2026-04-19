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
        loop(i,n)cin>>v[i];
        vector<pair<ll,ll>>p(n);
        loop(i,n){
            p[i]={v[i],i};
        }
        sort(p.begin(),p.end(),greater<>());
        ll flag=-1;
        ll last=0;
        vector<ll>ans(n+1,0);
        ll count=0;
        loop(i,n){
            if(flag==-1){
                ans[p[i].second+1]=abs(last)+1;
                last=ans[p[i].second+1];
                flag=1;
            }
            else{
                ans[p[i].second+1]=-last;
                last=ans[p[i].second+1];
                flag=-1;
            }
            count+=abs(ans[p[i].second+1])*2*(p[i].first);
        }
        cout<<count<<endl;
        loop(i,n+1){
            cout<<ans[i]<<" ";
        }
        cout<<endl;

    }
}
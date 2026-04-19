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
        map<ll,ll>mpp;
        loop(i,n){
            cin>>v[i];
            mpp[v[i]]++;
        }
        ll flag=0;
        for(auto it:mpp){
            if(it.second%it.first!=0){
                flag=-1;
                break;
            }
        }
        if(flag==-1){
            cout<<-1<<endl;
            continue;
        }
        map<ll,vector<ll>>m;
        loop(i,n){
            m[v[i]].push_back(i);
        }
        vector<ll>b(n);
        ll last=0;
        for(auto it:m){
            ll div=(int)mpp[it.first]/it.first;
            for(ll k=0;k<div;k++){
                int c=it.first;
                ll i=k*it.first;
                ll num=last+1;
                while(c>0){
                    b[it.second[i]]=num;
                    i++;
                    c--;
                }
                last=num;
            }
        }
        loop(i,n)cout<<b[i]<<" ";
        cout<<endl;
    }
}
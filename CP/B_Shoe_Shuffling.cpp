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
            if(it.second==1){
                flag=1;
                break;
            }
        }
        if(flag){
            cout<<-1<<endl;
            continue;
        }
        else{
            ll l=0;
            ll r=0;
            vector<ll>ans(n);
            loop(i,n)ans[i]=i+1;
            while(r<n){
                if(v[l]==v[r])r++;
                else{
                    rotate(ans.begin()+l,ans.begin()+l+1,ans.begin()+r);
                    l=r;
                }
            }
            rotate(ans.begin()+l,ans.begin()+l+1,ans.begin()+r);
            loop(i,n)cout<<ans[i]<<" ";
            cout<<endl;
        }
    }
}
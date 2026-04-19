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
        ll n,k,b,s;
        cin>>n>>k>>b>>s;
        vector<ll>v(n,0);
        ll max_b=s/k;
        ll min_b=(s-(n-1)*(k-1))/k;
        if(b>max_b||b<min_b){
            cout<<-1<<endl;
            continue;
        }
        ll left=s;
        v[0]=min(k*b+k-1,left);
        left=s-v[0];
        loop1(1,n){
            if(left==0)break;
            v[i]=min(k-1,left);
            left=left-v[i];
        }
        loop(i,n)cout<<v[i]<<" ";
        cout<<endl;
    }
}
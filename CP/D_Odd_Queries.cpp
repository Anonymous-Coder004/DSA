#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,q;
        cin>>n>>q;
        vector<long long>v(n+1);
        vector<long long>p(n+1,0);
        long long sum=0;
        for(int i=1;i<=n;i++){
            long long x;
            cin>>x;
            v[i]=x;
            p[i]=p[i-1]+v[i];
        }
        while(q--){
            long long l,r,k;
            cin>>l>>r>>k;
            long long sub_sum=p[r]-p[l-1];
            if((p[n]-sub_sum+(k*(r-l+1)))%2!=0)cout<<"YES"<<endl;
            else cout<<"NO"<<endl;
        }
    }
}
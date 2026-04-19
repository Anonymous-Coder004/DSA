#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long a,b,n;
        cin>>a>>b>>n;
        vector<long long>v(n);
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            v[i]=x;
        }
        sort(v.begin(),v.end());
        long long ans=0;
        for(int i=0;i<n;i++){
            if(b>1){
                ans+=b-1;
                b=1;
            }
            ans++;
            b=min(b+v[i],a);
            b--;
            if(b==0)break;
        }
        cout<<ans+b<<endl;
    }
}
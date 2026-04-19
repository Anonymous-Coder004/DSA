#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        vector<long long>v(n);
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            v[i]=x;
        }
        sort(v.begin(),v.end());
        int max_c=1;
        int c=1;
        for(int i=1;i<n;i++){
            if(v[i]-v[i-1]<=k)c++;
            else c=1;
            max_c=max(max_c,c);
        }
        cout<<n-max_c<<endl;
    }
}
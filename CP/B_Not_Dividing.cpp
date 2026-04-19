#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>v(n);
        for(int i=0;i<n;i++){
            long long x;
            cin>>x;
            v[i]=x;
        }
        for(int i=0;i<n;i++)if(v[i]==1)v[i]++;
        cout<<v[0]<<" ";
        for(int i=1;i<n;i++){
            while(v[i]%v[i-1]==0)v[i]++;
            cout<<v[i]<<" ";
        }
        cout<<endl;
    }
}
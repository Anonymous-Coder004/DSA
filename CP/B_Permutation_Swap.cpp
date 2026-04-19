#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<int>v(n+1);
        for(int i=1;i<=n;i++){
            long long x;
            cin>>x;
            v[i]=x;
        }
        vector<int>v1(n+1,0);
        for(int i=1;i<=n;i++){
            v1[v[i]]=abs(v[i]-i);
        }
        int g = accumulate(v1.begin() + 2, v1.end(), v1[1], gcd<int,int>);
        cout<<g<<endl;
    }
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<long long>v;
        long long c=0;
        long long power=10;
        while(power<=n){
            if(n%(long long)(1+power)==0){
                c++;
                v.push_back(n/(long long)(1+power));
            }
            power*=10;
        }
        if(c==0){
            cout<<c<<endl;
        }
        else {
            cout<<c<<endl;
            for(int i=v.size()-1;i>=0;i--)cout<<v[i]<<" ";
            cout<<endl;
        }
    }
}
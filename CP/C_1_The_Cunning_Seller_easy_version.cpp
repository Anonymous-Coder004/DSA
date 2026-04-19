#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n;
        cin>>n;
        vector<pair<long long,long long>>v;
        long long x=0;
        long long power=1;
        long long ans=0;
        long long c=n;
        while(power<=n){
            long long amt=power*3+x*(power/3);
            v.push_back({power,amt});
            x++;
            power*=3;
        }
        int i=v.size()-1;
        while(c>0){
            if(v[i].first<=c){
                long long cc=c/v[i].first;
                ans+=(cc*v[i].second);
                c-=(cc*v[i].first);
            }
            else i--;
        }
        cout<<ans<<endl;
    }
}
#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long countPairs(vector<string>& v) {
    long long ans=0;
    map<vector<int>,int>mpp;
    for(int i=0;i<v.size();i++){
        vector<int>hash(v[0].size()-1);
        for(int j=1;j<v[i].size();j++){
            long long x=v[i][j]-v[i][j-1]+26;
            hash[j-1]=x%26;
        }
        mpp[hash]++;
    }
    for(auto it:mpp){
        long long k=it.second;
        ans+=k*(k-1)/2;
    }
    return ans;

}
int main(){
    vector<string>v={"ab","aa","za","aa"};
    cout<<countPairs(v);
}
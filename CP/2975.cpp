#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
const ll MOD = 1e9+7;
using namespace std;
unordered_set<int>helper(vector<int>&v,int x){
    v.push_back(x);
    v.push_back(1);
    sort(v.begin(),v.end());
    unordered_set<int>s;
    for(int i=0;i<v.size();i++){
        for(int j=i+1;j<v.size();j++){
            s.insert(v[j]-v[i]);
        }
    }
    return s;

}
int maximizeSquareArea(int m, int n, vector<int>& hFences, vector<int>& vFences) {
     unordered_set<int>h=helper(hFences,m);
     unordered_set<int>v=helper(vFences,n);
     int ans=-1;
     for(auto it:h){
        if(v.contains(it)){
            ans=max(ans,it);
        }
     }
     return ((ans!=-1)?ans*ans:-1);
}
int main(){
    int n=3;
    int m=4;
    vector<int>x={2,3};
    vector<int>y={2};
    cout<<maximizeSquareArea(n,m,x,y);
}
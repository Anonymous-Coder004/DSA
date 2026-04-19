#include <bits/stdc++.h>
using namespace std;
int findMaxVal(int n, vector<vector<int>>& restrictions, vector<int>& diff) {
    vector<long long>v(n,LONG_LONG_MAX);
    v[0]=0;
    for(int i=0;i<restrictions.size();i++){
    v[restrictions[i][0]]=restrictions[i][1];
    }
    for(int i=0;i<(n-1);i++){
    v[i+1]=min(v[i+1],v[i]+diff[i]);
    }
    for(int i=(n-2);i>0;i--){
    v[i]=min(v[i],v[i+1]+diff[i]);
    }
    long long maxi=-1e9;
    for(int i=0;i<v.size();i++)maxi=max(maxi,v[i]);
    return maxi;

}
int main(){
    vector<vector<int>> restrictions = {
        {3, 1},
        {8, 1}
    };
    vector<int> diff = {2, 2, 3, 1, 4, 5, 1, 1, 2};
    cout<<findMaxVal(10,restrictions,diff);
}
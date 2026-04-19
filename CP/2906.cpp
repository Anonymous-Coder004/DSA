#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
vector<vector<int>> constructProductMatrix(vector<vector<int>>& grid) {
     
}
int main(){
    vector<vector<int>>v={{1,2},{3,4}};
    vector<vector<int>>ans=constructProductMatrix(v);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();i++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}
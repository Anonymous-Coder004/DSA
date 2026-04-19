#include <bits/stdc++.h>
using namespace std;
bool cmp(vector<int>a,vector<int>b){
    return a[0]>b[0];
}
vector<int> jobSequencing(vector<int> &deadline, vector<int> &profit) {
    vector<vector<int>>v;
    int maxd=0;
    for(int i=0;i<deadline.size();i++){
        maxd=max(maxd,deadline[i]);
        v.push_back({profit[i], deadline[i]});
    }
    sort(v.begin(),v.end(),cmp);
    vector<int>hash(maxd+1,-1);
    int cnt=0;
    int ans=0;
    for(int i=0;i<v.size();i++){
        for(int j=v[i][1];j>=1;j--){
            if(hash[j]==-1){
                hash[j]=1;
                ans+=v[i][0];
                cnt++;
                break;
            }
        }
    }
    return {cnt,ans};
}
int main(){
    vector<int>g={4, 1, 1, 1};
    vector<int>s={20, 10, 40, 30};
    vector<int>ans=jobSequencing(g,s);
    cout<<ans[0]<<" "<<ans[1];
}
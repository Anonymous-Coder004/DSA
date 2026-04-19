#include <bits/stdc++.h>
using namespace std;
void helper(vector<vector<int>>& adj,vector<int>&vis,vector<int>&ans,int node){
        vis[node]=1;
        ans.push_back(node);
        for(auto it:adj[node]){
            if(!vis[it])helper(adj,vis,ans,it);
        }
}
vector<int> dfs(vector<vector<int>>& adj) {
        int n=adj.size();
        vector<int>vis(n,0);
        vis[1]=1;
        vector<int>ans;
        helper(adj,vis,ans,1);
        return ans;
}
int main(){
    vector<vector<int>>adj(9);
    adj[1]={2,3};
    adj[2]={1,5,6};
    adj[3]={1,4,7};
    adj[4]={3,8};
    adj[5]={2};
    adj[6]={2};
    adj[7]={3,8};
    adj[8]={4,7};
    vector<int>ans=dfs(adj);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
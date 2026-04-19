#include <bits/stdc++.h>
using namespace std;
vector<int> eventualSafeNodes(vector<vector<int>>& adj) {
    int n=adj.size();
    vector<vector<int>>adj_rev(n);
    vector<int>indeg(n,0);
    queue<int>qu;
    vector<int>ans;
    for(int i=0;i<n;i++){
        for(auto it:adj[i]){
            adj_rev[it].push_back(i);
            indeg[i]++;
        }
    }
    for(int i=0;i<n;i++){
        if(indeg[i]==0)qu.push(i);
    }
    while(!qu.empty()){
        int node=qu.front();
        qu.pop();
        for(auto it:adj_rev[node]){
            indeg[it]--;
            if(indeg[it]==0)qu.push(it);
        }
        ans.push_back(node);
    }
    sort(ans.begin(),ans.end());
    return ans;
}
int main(){
    vector<vector<int>>graph={{1,2},{2,3},{5},{0},{5},{},{}};
    vector<int>ans=eventualSafeNodes(graph);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
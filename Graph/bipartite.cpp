 #include <bits/stdc++.h>
using namespace std;
bool helper(int node,vector<int>&cl,vector<vector<int>>&graph,vector<int>&vis){
    vis[node]=1;
    for(auto it:graph[node]){
        if(vis[it]==1){
            if(cl[it]==cl[node])return false;
        }
        else{
            cl[it]=(cl[node]==1)?2:1;
            if(helper(it,cl,graph,vis)==false)return false;
        }
    }
    return true;
}
bool isBipartite(vector<vector<int>>& graph) {
    int n=graph.size();
    vector<int>vis(n,0);
    vector<int>cl(n,-1);
    for(int i=0;i<n;i++){
        if(!vis[i]){
            cl[i]=1;
            if(!helper(i,cl,graph,vis))return false;
        }
    }
    return true;
}
int main(){
    vector<vector<int>> graph = {
    {1, 3},
    {0, 2},
    {1, 3},
    {0, 2}
    };
    cout<<isBipartite(graph);
}
#include <bits/stdc++.h>
using namespace std;
class DisjointSet{
public:
    vector<int>par,size;
    DisjointSet(int n){
        par.resize(n+1);
        size.resize(n+1);
        for(int i=0;i<=n;i++){
            par[i]=i;
            size[i]=1;
        }
    }
    int findPar(int node){
        if(node==par[node])return node;
        return par[node]=findPar(par[node]);
    }
    void unionBySize(int u,int v){
        int ul_u=findPar(u);
        int ul_v=findPar(v);
        if(ul_u==ul_v)return;
        if(size[ul_u]<size[ul_v]){
            par[ul_u]=ul_v;
            size[ul_v]+=size[ul_u];
        }
        else{
            par[ul_v]=ul_u;
            size[ul_u]+=size[ul_v];
        }
    }
};
vector<vector<string>> accountsMerge(vector<vector<string>>& accounts) {
    DisjointSet ds(accounts.size());
    int n=accounts.size();
    unordered_map<string,int>mpp;
    for(int i=0;i<accounts.size();i++){
        for(int j=1;j<accounts[i].size();j++){
            if(mpp.find(accounts[i][j])==mpp.end()){
                mpp[accounts[i][j]]=i;
            }
            else{
                ds.unionBySize(mpp[accounts[i][j]],i);
            }
        }
    }
    vector<string>mergemail[n];
    vector<vector<string>>ans;
    for(auto it:mpp){
        int node=ds.findPar(it.second);
        string mail=it.first;
        mergemail[node].push_back(mail);
    }
    for(int i=0;i<n;i++){
        if(mergemail[i].size()==0)continue;
        sort(mergemail[i].begin(),mergemail[i].end());
        vector<string>temp;
        temp.push_back(accounts[i][0]);
        for(auto it:mergemail[i]){
            temp.push_back(it);
        }
        ans.push_back(temp);
    }
    return ans;
}
int main(){
    vector<vector<string>> accounts = {
    {"John", "johnsmith@mail.com", "john_newyork@mail.com"},
    {"John", "johnsmith@mail.com", "john00@mail.com"},
    {"Mary", "mary@mail.com"},
    {"John", "johnnybravo@mail.com"}
    };
    vector<vector<string>>ans=accountsMerge(accounts);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}
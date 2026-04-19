#include <bits/stdc++.h>
using namespace std;
pair<char,char>comparator(string &a,string &b){
    if(a==b)return {'$','$'};
    int p=a.size();
    int q=b.size();
    int i=0;
    while(i<min(p,q)){
        if(a[i]==b[i])i++;
        else return {a[i],b[i]};
    }
    return {'$','$'};
}
string findOrder(vector<string> &words) {
    unordered_map<char, vector<char>> adj;
    unordered_map<char, int> indeg;
    queue<char>qu;
    string ans;
    for (auto &word : words) {
        for (char ch : word) {
            if (indeg.find(ch) == indeg.end()) {
                indeg[ch] = 0;
            }
        }
    }
    for(int i=1;i<words.size();i++){
        pair<char,char>p=comparator(words[i-1],words[i]);
        if (p.first == '$' && words[i - 1].size() > words[i].size())return "";
        if(p.first!='$'&&p.second!='$'){
            adj[p.first].push_back(p.second);
            indeg[p.second]++;
        }
    }
    for(auto it:indeg){
        if(it.second==0)qu.push(it.first);
    }
    while(!qu.empty()){
        int node=qu.front();
        qu.pop();
        for(auto it:adj[node]){
            indeg[it]--;
            if(indeg[it]==0)qu.push(it);
        }
        ans.push_back(node);
    }
    if(ans.size()!=indeg.size())return "";
    return ans;
}
int main(){
    vector<string>words={"abc","abcd"};
    string ans=findOrder(words);
    cout<<ans;
}
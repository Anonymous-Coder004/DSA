#include<bits/stdc++.h>
using namespace std;
struct pair_hash {
    size_t operator()(const std::pair<int, int>& p) const noexcept {
        // combine hashes of first and second
        return std::hash<int>()(p.first) ^ (std::hash<int>()(p.second) << 1);
    }
};
void helper1(int a,int b,int x,int y,unordered_set<pair<int,int>,pair_hash>&s){
    int x1[]={a,a,-a,-a};
    int y1[]={b,-b,b,-b};
    for(int i=0;i<4;i++){
        if(s.find({x-x1[i],y-y1[i]})==s.end())s.insert({x-x1[i],y-y1[i]});
    }
}
int helper(int a,int b,int x1,int y1,int x2,int y2){
    unordered_set<pair<int,int>,pair_hash>s;
    bool flag=0;
    helper1(a,b,x1,y1,s);
    helper1(a,b,x2,y2,s);
    if(a!=b){
        flag=1;
        helper1(b,a,x1,y1,s);
        helper1(b,a,x2,y2,s);
    }
    if(flag==1)return 16-s.size();
    return 8-s.size();
}
int main(){
    int t;
    cin>>t;
    vector<int>ans;
    for(int i=0;i<t;i++){
        int a,b;
        cin>>a>>b;
        int x1,y1;
        cin>>x1>>y1;
        int x2,y2;
        cin>>x2>>y2;
        ans.push_back(helper(a,b,x1,y1,x2,y2));
    }
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<endl;
    }
}
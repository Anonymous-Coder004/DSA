#include <bits/stdc++.h>
using namespace std;
bool cmp(pair<int,pair<int,char>>&a,pair<int,pair<int,char>>&b){
    return a.first<b.first;
}
vector<int> survivedRobotsHealths(vector<int>& pos, vector<int>& h, string d) {
    int n=pos.size();
    vector<pair<int,pair<int,char>>>v(n);
    bool flag=1;
    for(int i=0;i<n;i++){
        if(d[i]!=d[0])flag=0;
        v[i]={pos[i],{h[i],d[i]}};
    }
    if(flag==1)return h;
    sort(v.begin(),v.end(),cmp);
    unordered_map<int,int>mpp;
    stack<pair<int,int>>st;
    vector<int>ans;
    for(int i=0;i<n;i++){
        int p=v[i].first;
        int h=v[i].second.first;
        char d=v[i].second.second;
        if(d=='R')st.push({h,p});
        else {
            while(!st.empty()&&h!=0){
                int x=st.top().first;
                int y=st.top().second;
                st.pop();
                if(x>h){
                    h=0;
                    st.push({x-1,y});
                }
                else {
                    if(x==h)h=0;
                    else h--;
                }
            }
            if(h!=0)mpp[p]=h;
        }
    }
    while(!st.empty()){
        int x=st.top().first;
        int y=st.top().second;
        st.pop(); 
        mpp[y]=x;
    }
    for(int i=0;i<n;i++){
        if(mpp.find(pos[i])!=mpp.end()){
            ans.push_back(mpp[pos[i]]);
        }
    }
    return ans;
}

int main(){
    vector<int>v1={5,4,3,2,1};
    vector<int>v2={2,17,9,15,10};
    string d="RRRRR";
    vector<int>ans=survivedRobotsHealths(v1,v2,d);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
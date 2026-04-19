#include <bits/stdc++.h>
using namespace std;
int minArrivalsToDiscard(vector<int>& v, int w, int m) {
    int n=v.size();
    int dis=0;
    unordered_map<int,int>mpp;
    set<int>st;
    for(int i=0;i<w;i++){
        if(mpp.find(v[i])!=mpp.end()&&mpp[v[i]]==m){
            st.insert(i);
            dis++;
            continue;
        }
        mpp[v[i]]++;
    } 
    int ind=0;
    for(int i=w;i<n;i++){
        if(!st.count(ind))mpp[v[ind]]--;
        ind++;
        if(mpp.find(v[i])!=mpp.end()&&mpp[v[i]]==m){
            st.insert(i);
            dis++;
            continue;
        }
        mpp[v[i]]++;
    }
    return dis;
}

int main(){
    vector<int>v={1,2,3,3,3,4};
    int w=3;
    int m=2;
    cout << minArrivalsToDiscard(v,w,m);
}
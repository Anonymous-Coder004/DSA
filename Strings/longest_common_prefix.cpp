#include<bits/stdc++.h>
using namespace std;
pair<int,string> length(vector<string>strs){
    pair<int,string>p;
    p.first=200;
    for(int i=0;i<strs.size();i++){
        if(strs[i].size()<=p.first){
            p.first=strs[i].size();
            p.second=strs[i];
        }
    }
    return p;
}
string longest(vector<string>strs){
    if(strs.empty())return "";
    int len=length(strs).first;
    string s=length(strs).second;
    int low=0;
    int high=len;
    while(low<=high){
        int mid=(low+high)>>1;
        for(int i=0;i<strs.size();i++){
            if(strs[i].find(s.substr(0,mid))!=0){
                high=mid-1;
                break;
            }
            if(i==strs.size()-1)low=mid+1;
        }
    }
    return s.substr(0,((low+high)>>1));
}
int main(){
    vector<string>strs;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        string s;
        getline(cin,s);
        strs.push_back(s);
    }
    string x=longest(strs);
    cout<<x;
    return 0;
}
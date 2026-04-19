#include<bits/stdc++.h>
using namespace std;
int main(){
    vector<int>num;
    int n;
    cin>>n;
    for(int i=0;i<n;i++){
        int x;
        cin>>x;
        num.push_back(x);
    }
    map<int,int>hash;
    for(int i=0;i<num.size();i++){
        hash[num[i]]++;
    }
    int max=1;
    for(auto it:hash){
        if(it.second>max){
            max=it.second;
        }
    }
    cout<<max;

}
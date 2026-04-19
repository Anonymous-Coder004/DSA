#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
string majorityFrequencyGroup(string s) {
    vector<int>v(26,0);
    int n=s.size();
    string ans;
    int maxi=0;
    for(int i=0;i<n;i++){
        v[s[i]-'a']++;
    } 
    map<int,vector<char>,greater<int>>mpp;
    for(int i=0;i<26;i++){
        if(v[i]>0)mpp[v[i]].push_back('a'+i);
    }
    for(auto it:mpp){
        if(it.second.size()>maxi){
            maxi=it.second.size();
            ans="";
            for(int i=0;i<it.second.size();i++){
                ans+=it.second[i];
            }
        }
    }
    return ans;
}
int main(){
    cout<<majorityFrequencyGroup("aaabbbccdddde");
}
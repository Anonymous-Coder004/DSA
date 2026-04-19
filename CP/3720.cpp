#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
string mini;
void helper(int ind,string s,string &t,vector<int>count){
    if(ind==t.size()){
        if(s>t)mini=min(s,mini);
        return;
    }
    if(count[t[ind]-'a']){
        count[t[ind]-'a']--;
        helper(ind+1,s+t[ind],t,count);
        count[t[ind]-'a']++;
    }
    for(int j=(t[ind]-'a')+1;j<26;j++){
        if(count[j]>0){
            s+='a'+j;
            count[j]--;
            for(int k=0;k<26;k++){
                while(count[k]){
                    s+='a'+k;
                    count[k]--;
                }
            }
            mini=min(mini,s);
            return ;
        }
    }
}
string lexGreaterPermutation(string s, string t) {
    sort(s.rbegin(),s.rend());
    if(s<=t)return "";
    mini=s;
    vector<int>count(26,0);
    for(int i=0;i<s.size();i++)count[s[i]-'a']++;
    helper(0,"",t,count);
    return mini;
}
int main(){
    string s="leet",t="code";
    cout<<lexGreaterPermutation(s,t);
}
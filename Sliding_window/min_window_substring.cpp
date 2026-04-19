#include <bits/stdc++.h>
using namespace std;
bool helper(unordered_map<char, int>& map1, unordered_map<char, int>& map2) {
    for (auto& [key, val] : map1) {
        if (map2[key] < val) return false;
    }
    return true;
}
string minWindow(string s, string t) {
    unordered_map<char,int>tm;
    unordered_map<char,int>sm;
    int m=s.size();
    int n=t.size();
    for(int i=0;i<n;i++)tm[t[i]]++;
    int l=0;
    int r=0;
    int x=-1;
    int minlen=1e9;
    while(r<m){
        sm[s[r]]++;
        while(helper(tm,sm)){
            if(r-l+1<minlen){
                minlen=r-l+1;
                x=l;
            }
            sm[s[l]]--;
            if(sm[s[l]]==0)sm.erase(s[l]);
            l++;
        }
        r++;
    }
    return (x==-1)?"":s.substr(x,minlen);
}
int main(){
    string s = "ADOBECODEBANC";
    string t= "ABC";
    cout<<minWindow(s,t);
}
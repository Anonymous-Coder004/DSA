#include<bits/stdc++.h>
using namespace std;
//check if s exists in t or not if yes then where 
vector<int> rabin_karp(string const& s, string const& t) {
    const int p = 31; 
    const int m = 1e9 + 9;
    int S = s.size(), T = t.size();
    //step1-precomputing powers
    vector<long long> p_pow(max(S, T)); 
    p_pow[0] = 1; 
    for (int i = 1; i < (int)p_pow.size(); i++) 
        p_pow[i] = (p_pow[i-1] * p) % m;
    //step2-prefix hashing of t means h[i] means hash of 1st i letters of t
    vector<long long> h(T + 1, 0); 
    for (int i = 0; i < T; i++)
        h[i+1] = (h[i] + (t[i] - 'a' + 1) * p_pow[i]) % m; 
    //step3-hash of s
    long long h_s = 0; 
    for (int i = 0; i < S; i++) 
        h_s = (h_s + (s[i] - 'a' + 1) * p_pow[i]) % m; 
    //step4-comparison using sliding window 
    vector<int> occurrences;
    for (int i = 0; i + S - 1 < T; i++) {
        long long cur_h = (h[i+S] + m - h[i]) % m;
        if (cur_h == h_s * p_pow[i] % m)
            occurrences.push_back(i);
    }
    return occurrences;
}
//tc-O(s+t)
int main(){
    string s="abc";
    string t="djsdnasabcafkl";
    vector<int>ans=rabin_karp(s,t);
    for(int i=0;i<ans.size();i++)cout<<ans[i]<<" ";
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    int t;
    cin>>t;
    while(t--){
        long long n,k;
        cin>>n>>k;
        string s;
        cin>>s;
        vector<int>freq(26,0);
        for(int i=0;i<s.size();i++)freq[s[i]-'a']++;
        int odd=0;
        for(int i=0;i<freq.size();i++)odd+=freq[i]%2;
        if(odd>k+1)cout<<"NO"<<endl;
        else cout<<"YES"<<endl;
    }
}
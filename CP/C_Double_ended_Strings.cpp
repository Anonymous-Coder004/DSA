#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int longestCommonSubstr_space(string s1, string s2) {
    vector<int>prev(s2.size()+1,0);
    int max_cnt=0;
    for(int i=1;i<=s1.size();i++){
        vector<int>temp(s2.size()+1,0);
        for(int j=1;j<=s2.size();j++){
            if(s1[i-1]==s2[j-1]){
                temp[j]=1+prev[j-1];
                max_cnt=max(max_cnt,temp[j]);
            }
            else temp[j]=0;
        }
        prev=temp;
    }
    return max_cnt;
}
int main(){
    int t;
    cin>>t;
    while(t--){
        string s1,s2;
        cin>>s1>>s2;
        ll x=longestCommonSubstr_space(s1,s2);
        ll ans=s1.size()-x+s2.size()-x;
        cout<<ans<<endl;
    }
}
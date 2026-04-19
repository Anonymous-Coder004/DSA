#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
string mergeCharacters(string s, int k) {
    stack<char>st;
    int ind=0;
    vector<int>v(27,-1);
    for(int i=0;i<s.size();i++){
        if(v[s[i]-'a']==-1){
            st.push(s[i]);
            v[s[i]-'a']=ind;
            ind++;
        }
        else {
            if(ind-v[s[i]-'a']<=k)continue;
            else {
                st.push(s[i]);
                v[s[i]-'a']=ind;
                ind++;
            }
        }
    }
    string ans="";
    while(!st.empty()){
        ans+=st.top();
        st.pop();
    }
    reverse(ans.begin(),ans.end());
    return ans;
}
int main(){
    string s="abca";
    cout<<mergeCharacters(s,3);
}
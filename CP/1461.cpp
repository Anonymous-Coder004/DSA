#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
bool hasAllCodes(string s, int k) {
    int i=0;
    int n=s.size();
    unordered_set<string>st;
    while(i+k-1<n){
        st.insert(s.substr(i,k));
        i++;
    }
    return st.size()==(1<<k);
}
int main(){
    cout<<hasAllCodes("00110110",2);
}
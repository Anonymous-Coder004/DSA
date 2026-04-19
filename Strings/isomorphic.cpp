#include<bits/stdc++.h>
using namespace std;
bool isomorphic(string s,string t){
    vector<int> indexS(256, 0);
    vector<int> indexT(256, 0); 
    int len = s.length();
    for(int i = 0; i < len; i++) {
        if(indexS[s[i]] != indexT[t[i]]) { 
                return false; 
        }
            
        indexS[s[i]] = i + 1;
        indexT[t[i]] = i + 1;
    }
        
    return true;
}
int main(){
    string s1;
    cin>>s1;
    string s2;
    cin>>s2;
    bool x=isomorphic(s1,s2);
    cout<<"output is"<<x;
}
#include<bits/stdc++.h>
using namespace std;
int main(){
    string s;
    cin>>s;

    int hash[26]={0};
    for(int i=0;i<s.size();i++){
        hash[int(s[i])-97]+=1;
    }
    int q;
    cin>>q;
    while(q--){
        char c;
        cin>>c;
        cout<<hash[int(c)-97]<<endl;
    }

}
#include<bits/stdc++.h>
using namespace std;
void rev(int j,string s){
    if(j>=s.size()/2){
        cout<<"Yes";
        return;
    }
    if(s[j]==s[s.size()-j-1]){
        rev(j+1,s);
    }
    else{
        cout<<"No";
        return;
    }
}
int main(){
   string s;
   cin>>s;
   rev(0,s);
}
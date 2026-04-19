#include<bits/stdc++.h>
using namespace std;
string largest(string s){
    int i=s.size()-1;
    string x="";
    while(i>=0){
        if(s[i]=='1'||s[i]=='3'||s[i]=='5'||s[i]=='7'||s[i]=='9'){
            break;
        }
        i--;
    }
    for(int j=0;j<=i;j++){
        x=x+s[j];
    }
    return x;
}
int main(){
    string s;
    cin>>s;
    string x=largest(s);
    cout<<"output is"<<x;
}
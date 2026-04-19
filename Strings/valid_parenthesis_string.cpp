#include<bits/stdc++.h>
using namespace std;
int valid(string s){
    int max_par=0;
    int c=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='('){
            c++;
        }
        if(s[i]==')'){
            c--;
        }
        if(c>max_par){
            max_par=c;
        }
    }
    return max_par;
}
int main(){
    string s;
    cin>>s;
    int x=valid(s);
    cout<<"output is"<<x;
}
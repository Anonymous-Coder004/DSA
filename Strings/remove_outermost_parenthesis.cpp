#include<bits/stdc++.h>
using namespace std;
string outer(string &s){
    int x=0;
    int y=0;
    string z="";
    for(int i=0;i<s.size();i++){
        if(s[i]=='('){
            x++;
        }
        else{
            y++;
        }
        if(x==y){
            for(int j=i-(x-1)*2;j<i;j++){
                z=z+s[j];
            }
            x=0;
            y=0;
        }
    }
    return z;

}
int main(){
    string s;
    cin>>s;
    string x=outer(s);
    cout<<"output is"<<x;
}
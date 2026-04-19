#include<bits/stdc++.h>
using namespace std;
int compress(string s){
    int i=0;
    int ansindex=0;
    int n=s.size();
    while(i<n){
        int j=i+1;
        while(j<n&&s[i]==s[j]){
            j++;
        }
        s[ansindex++]=s[i];
        int count=j-i;
        if(count>1){
            string cnt=to_string(count);
            for(char ch:cnt){
                s[ansindex++]=ch;
            }
        }
        i=j;
    }
    return ansindex;
}
int main(){
    string s;
    cin>>s;
    int x=compress(s);
    cout<<"output is"<<x;
}
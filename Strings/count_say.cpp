#include<bits/stdc++.h>
using namespace std;
string rle(string s){
    string s1="";
    char prev = '\0';
    int c=0;
    for(int i=0;i<s.size();i++){
        if(prev!='\0'){
            if(s[i]==prev){
                c++;
            }
            else{
                s1+=to_string(c);
                s1+=(prev);
                prev=s[i];
                c=1;
            }
        }
        else {
            prev=s[i];
            c=1;
        }
    }
    s1+=to_string(c);
    s1+=(prev);
    return s1;
}
string countAndSay_best(int n) {
   string s = "1";
    for (int i = 2; i <= n; i++) {
        s = rle(s);
    }
    return s;
}
string countAndSay(int n) {
   if(n==1)return "1";
   return rle(countAndSay(n-1));
}
int main(){
    cout<<countAndSay(4);
}
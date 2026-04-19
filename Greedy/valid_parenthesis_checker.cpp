#include <bits/stdc++.h>
using namespace std;
bool checkValidString(string s) {
    int min=0;
    int max=0;
    for(int i=0;i<s.size();i++){
        if(s[i]=='('){
            min++;
            max++;
        }
        else if(s[i]==')'){
            min--;
            max--;
        }
        else{
            min--;
            max++;
        }
        if(min<0)min=0;
        if(max<0)return false;
    }
    return min==0;
}
int main(){
    string s="(*";
    cout<<checkValidString(s);
}
bool checkValidStringstack(string s) {
    stack<int>st1;
    stack<int>st2;
    int i=0;
    while(i<s.size()){
        if(s[i]=='(')st1.push(i);
        else if(s[i]=='*')st2.push(i);
        else{
            if(!st1.empty()&&i>st1.top())st1.pop();
            else if(!st2.empty()&&i>st2.top())st2.pop();
            else return false;
        }
        i++;
    }
    while(!st1.empty()){
        if(!st2.empty()&&st1.top()<st2.top()){
            st2.pop();
            st1.pop();
        }
        else return false;
    }
    return true;
}
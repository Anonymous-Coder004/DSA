#include <bits/stdc++.h>
using namespace std;
bool checkStrings(string s1, string s2) {
    int n=s1.size();
    unordered_map<char,int>m1,m2;
    for(int i=0;i<n;i++){
        if(i&1)m2[s1[i]]++;
        else m1[s1[i]]++;
    }
    bool flag=1;
    for(int i=0;i<n;i++){
        if(i&1){
            if(m2.find(s2[i])!=m2.end()){
                m2[s2[i]]--;
                if(m2[s2[i]]==0)m2.erase(s2[i]);
            }
            else {
                flag=0;
                break;
            }
        }
        else {
            if(m1.find(s2[i])!=m1.end()){
                m1[s2[i]]--;
                if(m1[s2[i]]==0)m1.erase(s2[i]);
            }
            else {
                flag=0;
                break;
            }
        }
    }
    return flag;
}
int main(){
    string s1="abcdba";
    string s2="cabdab";
    cout << checkStrings(s1,s2);
}
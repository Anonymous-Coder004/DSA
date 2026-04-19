#include<bits/stdc++.h>
using namespace std;
bool checkequal(int a[],int b[]){
    for(int i=0;i<26;i++){
        if(a[i]!=b[i]){
            return 0;
        }
    }
    return 1;
}
bool permutation(string s1,string s2){
    int count1[26]={0};
    for(int i=0;i<s1.length();i++){
        count1[s1[i]-'a']++;
    }
    int i=0;
    int windowsize=s1.length();
    int count2[26]={0};
    while(i<windowsize&&i<s2.length()){
        count2[s2[i]-'a']++;
        i++;
    }
    if(checkequal(count1,count2)){
        return 1;
    }
    while(i<s2.length()){
        count2[s2[i]-'a']++;
        count2[s2[i-windowsize]-'a']--;
        i++;
        if(checkequal(count1,count2)){
            return 1;
        }
    }
    return 0;
}
int main(){
    string s1;
    cin>>s1;
    string s2;
    cin>>s2;
    bool x=permutation(s1,s2);
    cout<<"output is"<<x;
}
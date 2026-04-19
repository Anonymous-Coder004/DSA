#include<bits/stdc++.h>
using namespace std;
bool ispallindrome(string s,int start,int end){
    while(start<=end){
        if(s[start]!=s[end]){
            return false;
        }
        start++;
        end--;
    }
    return true;
}
int predicate(string s,vector<int>lengths){
    int low=0;
    int high=lengths.size()-1;
    int maxL=0;
    while(low<=high){
        int mid=(low+high)>>1;
        int len=lengths[mid];
        bool flag=false;
        for(int i=0;i+len-1<s.size();i++){
            if(ispallindrome(s,i,i+len-1)){
                flag=true;
                break;
            }
        }
        if(flag){
            maxL=max(len,maxL);
            low=mid+1;
        }
        else{
            high=mid-1;
        }
    }
    return maxL;
}
string longest(string s){
    vector<int>odd,even;
    for(int i=1;i<=s.size();i++){
        if(i%2==0)even.push_back(i);
        else odd.push_back(i);
    }
    int Odd=predicate(s,odd);
    int Even=predicate(s,even);
    int ans=max(Odd,Even);
    for(int i=0;i+ans-1<s.size();i++){
        if(ispallindrome(s,i,i+ans-1)){
            return s.substr(i,ans);
        }
    }
    return "";
}
int main(){
    string s;
    getline(cin,s);
    string x=longest(s);
    cout<<"output is"<<x;
}
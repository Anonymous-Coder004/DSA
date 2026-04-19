#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int distinctPoints(string s, int k) {
    int n=s.size();
    vector<int>p1(n,-1),p2(n,-1);
    set<pair<int,int>>ss;
    if(s[0]=='U'){
        p1[0]=0;
        p2[0]=1;
    }
    else if(s[0]=='D'){
        p1[0]=0;
        p2[0]=-1;
    }
    else if(s[0]=='L'){
        p1[0]=-1;
        p2[0]=0;
    }
    else {
        p1[0]=1;
        p2[0]=0;
    }
    for(int i=1;i<n;i++){
        if(s[i]=='U'){
            p1[i]=p1[i-1];
            p2[i]=p2[i-1]+1;
        }
        else if(s[i]=='D'){
            p1[i]=p1[i-1];
            p2[i]=p2[i-1]-1;
        }
        else if(s[i]=='L'){
            p1[i]=p1[i-1]-1;
            p2[i]=p2[i-1];
        }
        else{
            p1[i]=p1[i-1]+1;
            p2[i]=p2[i-1];
        }
    }  
    int i=0;
    int j=i+k-1;
    while(j<n){
        int x=p1[j]-(i>0)?p1[i-1]:0;
        int y=p2[j]-(i>0)?p2[i-1]:0;
        ss.insert({p1[n-1]-x,p2[n-1]-x});
        i++;
        j++;
    }
    return ss.size();      
}
int main(){
    cout<<distinctPoints("LUL",1);
}
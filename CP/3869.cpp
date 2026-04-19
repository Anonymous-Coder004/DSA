#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
long long dp[16][2][11][2][4][144];
long long gsum[144];
int chk(int sum){
    string s=to_string(sum);
    if(s.size()==1)return 1;
    int flag;
    if(s[1]>s[0])flag=0;
    else flag=1;
    for(int i=1;i<s.size();i++){
        if(flag==0){
            if(s[i]>s[i-1])continue;
            else return 0;
        }
        else {
            if(s[i]<s[i-1])continue;
            else return 0;
        }
    }
    return 1;
}
int helper(string &s,int idx,bool tgt,int prev,bool lz,int st,int sum){
    if(idx==s.size()){
        if(st==0||st==1||st==3)return 1;
        return gsum[sum];
    }
    int lb=0;
    int ub=(tgt)?s[idx]-'0':9;
    int res=0;
    for(int i=lb;i<=ub;i++){
        int nlz=lz&&i==0;
        int nst;
        int nprev=-1;
        if(nlz);
        else {
            if(prev==-1);
            else {
                if(i>prev){
                    if(st==0||st==3)nst=0;
                    else nst=2;
                }
                else if(i<prev){
                    if(st==1||st==3)nst=1;
                    else nst=2;
                }
                else nst=2;
            }
            nprev=i;
        }
        res+=helper(s,idx+1,tgt&&(i==ub),nprev,nlz,nst,sum+i);
    }
    return dp[idx][tgt][prev][lz][st][sum]=res;
}
long long countFancy(long long l, long long r) {
    for(int i=0;i<144;i++){
        gsum[i]=chk(i);
    }
    string s1=to_string(r);
    string s2=to_string(l-1);
    memset(dp,-1,sizeof(dp));
    return helper(s1,0,1,-1,1,3,0)-helper(s2,0,1,-1,1,3,0); 
}

int main(){
    cout<<countFancy(8,10);
}
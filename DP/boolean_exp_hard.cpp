#include <bits/stdc++.h>
using namespace std;
int helper(int i,int j,int istrue,string &s, vector<vector<vector<int>>>&memo){
    //TC=O(NxNx2)xN
    //SC=O(NxNx2)+O(stack_space)
    if(i>j)return 0;
    if(i==j){
        if(istrue)return s[i]=='T';
        return s[i]=='F';
    }
    if(memo[i][j][istrue]!=-1)return memo[i][j][istrue];
    int ways=0;
    for(int ind=i+1;ind<=j-1;ind++){
        int lT=helper(i,ind-1,1,s,memo);
        int rT=helper(ind+1,j,1,s,memo);
        int lF=helper(i,ind-1,0,s,memo);
        int rF=helper(ind+1,j,0,s,memo);
        if(ind=='&'){
            if(istrue)ways+=lT*rT;
            else ways+=lT*rF+rT*lF+lF*rF;
        }
        else if(ind=='|'){
            if(istrue)ways+=lT*rF+rT*lF+lT*rT;
            else ways+=lF*rF;
        }
        else {
            if(istrue)ways+=lT*rF+rT*lF;
            else ways+=lT*rT+lF*rF;
        }
    }
    return memo[i][j][istrue]=ways;
}
int ways(string &s){
    vector<vector<vector<int>>>memo(s.size(),vector<vector<int>>(s.size(),vector<int>(2,-1)));
    return helper(0,s.size()-1,1,s,memo);
}
int main(){
    string s="T^F|T&F^T|F";
    cout<<ways(s);

}
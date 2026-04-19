#include<bits/stdc++.h>
using namespace std;
int celebrity(vector<vector<int> >& mat) {
    int a=0;
    int b=mat.size()-1;
    while(a<b){
        if(mat[a][b])a++;
        else if(mat[b][a])b--;
        else{
            a++;
            b--;
        }
    }
    if(a>b)return -1;
    for(int i=0;i<mat.size();i++){
        if(a==i)continue;
        if(mat[a][i]&&mat[i][a]);
        else return -1;
    }
    return a;
}
int main(){
    vector<vector<int>>matrix={
        {1, 1, 0},
        {0, 1, 0},
        {0, 1, 1},
    };
    cout<<celebrity(matrix);
}
int celebritystack(vector<vector<int> >& mat) {
    stack<int>st;
    int a=-1;
    int b=-1;
    for(int i=0;i<mat.size();i++){
        st.push(i);
    }
    while(!st.empty()){
        a=st.top();
        st.pop();
        if(st.empty())break;
        b=st.top();
        st.pop();
        if(mat[a][b])st.push(b);
        else if(mat[b][a])st.push(a);
    }
    if(a!=-1){
        for(int i=0;i<mat.size();i++){
            if(mat[i][a]==0)return -1;
            else if(mat[a][i]==1&&a!=i)return -1;
        }
    }
    return a;
}
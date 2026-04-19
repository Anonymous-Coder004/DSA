#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
bool helper(int k,int i,int j,vector<vector<int>>& mat,vector<vector<int>>& pref,int threshold){ //checks for k+1 length square
    int sum=0;
    int n=mat.size();
    int m=mat[0].size();
    if(i+k>n||j+k>m)return false;
    sum=pref[i+k][j+k]-pref[i-1][j+k]-pref[i+k][j-1]+pref[i-1][j-1]; //as (i,j) ->(i+k,j+k) has i+k-i+1=k+1 length
    return sum<=threshold;
}
int maxSideLength(vector<vector<int>>& mat, int threshold) {
    int n=mat.size();
    int m=mat[0].size();
    vector<vector<int>>pref(n+1,vector<int>(m+1,0));
    for (int i=1;i<=n;i++) {
        for (int j = 1; j<=m; j++) {
            pref[i][j]=mat[i-1][j-1]+pref[i-1][j]+pref[i][j-1]-pref[i-1][j-1];
        }
    }
    int maxi=0;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=m;j++){
            int l=maxi;
            int r=min(m,n);
            while(l<=r){
                int k=l+(r-l)/2;
                if(helper(k,i,j,mat,pref,threshold)){
                    maxi=max(k+1,maxi);
                    l=k+1;
                }
                else r=k-1;
            }
        }
    }
    return maxi;
}
int main(){
    vector<vector<int>> mat = {
        {1, 1, 3, 2, 4, 3, 2},
        {1, 1, 3, 2, 4, 3, 2},
        {1, 1, 3, 2, 4, 3, 2}
    };
    cout<<maxSideLength(mat,4);
}
#include <bits/stdc++.h>
using namespace std;
int helper(int ind,int last,vector<vector<int>>&arr,vector<vector<int>>&dp){
    if(ind==0){
        int maxi=INT_MIN;
        for(int i=0;i<3;i++){
            if(i!=last){
                maxi=max(maxi,arr[ind][i]);
            }
        }
        return maxi;
    }
    if(dp[ind][last]!=-1)return dp[ind][last];
    int maxi=INT_MIN;
    for(int i=0;i<3;i++){
        if(i!=last){
            int x=helper(ind-1,i,arr,dp)+arr[ind][i];
            maxi=max(maxi,x);
        }
    }
    return dp[ind][last]=maxi;
}
int maximumPoints(vector<vector<int>>& arr) {
    vector<vector<int>>dp(arr.size(),vector<int>(4,-1));
    return helper(arr.size()-1,3,arr,dp);
}
int maximumPoints_tabular(vector<vector<int>>& arr) {
    vector<vector<int>>dp(arr.size(),vector<int>(4,-1));
    dp[0][0]=max(arr[0][1],arr[0][2]);
    dp[0][1]=max(arr[0][0],arr[0][2]);
    dp[0][2]=max(arr[0][1],arr[0][0]);
    dp[0][3]=max(arr[0][0],arr[0][1]);
    dp[0][3]=max(dp[0][3],arr[0][2]);
    for(int day=1;day<arr.size();day++){
        for(int last=0;last<=3;last++){
            for(int task=0;task<3;task++){
                if(task!=last){
                    int x=dp[day-1][task]+arr[day][task];
                    dp[day][last]=max(dp[day][last],x);
                }
            }
        }
    }
    return dp[arr.size()-1][3 ];
}
int maximumPoints_space(vector<vector<int>>& arr) {
    vector<int>prev(4,-1);
    prev[0]=max(arr[0][1],arr[0][2]);
    prev[1]=max(arr[0][0],arr[0][2]);
    prev[2]=max(arr[0][1],arr[0][0]);
    prev[3]=max(arr[0][0],arr[0][1]);
    prev[3]=max(prev[3],arr[0][2]);
    for(int day=1;day<arr.size();day++){
        vector<int>temp(4,0);
        for(int last=0;last<=3;last++){
            for(int task=0;task<3;task++){
                if(task!=last){
                    int x=prev[task]+arr[day][task];
                    temp[last]=max(temp[last],x);
                }
            }
        }
        prev=temp;
    }
    return prev[3];
}
int main(){
    vector<vector<int>>arr={{1, 2, 5}, {3, 1, 1}, {3, 3, 3}};
    cout<<maximumPoints_space(arr);
}
#include<bits/stdc++.h>

using namespace std;
long long sumSubarrayMax(vector<int>& arr) {
    stack<int>st;
    vector<int>l(arr.size(),-1);
    vector<int>r(arr.size(),arr.size());
    long long ans=0;
    for(int i=0;i<arr.size();i++){
        while(!st.empty()&&arr[st.top()]<=arr[i]){
            st.pop();
        }
        if(!st.empty())l[i]=st.top();
        st.push(i);
    }
    while(!st.empty())st.pop();
    for(int i=arr.size()-1;i>=0;i--){
        while(!st.empty()&&arr[st.top()]<arr[i]){
            st.pop();
        }
        if(!st.empty())r[i]=st.top();
        st.push(i);
    }
    for(int i=0;i<arr.size();i++){
        ans+=(long long)arr[i]*(i-l[i])*(r[i]-i);
    }
    return ans;
}
long long sumSubarrayMins(vector<int>& arr) {
    stack<int>st;
    vector<int>l(arr.size(),-1);
    vector<int>r(arr.size(),arr.size());
    long long ans=0;
    for(int i=0;i<arr.size();i++){
        while(!st.empty()&&arr[st.top()]>=arr[i]){
            st.pop();
        }
        if(!st.empty())l[i]=st.top();
        st.push(i);
    }
    while(!st.empty())st.pop();
    for(int i=arr.size()-1;i>=0;i--){
        while(!st.empty()&&arr[st.top()]>arr[i]){
            st.pop();
        }
        if(!st.empty())r[i]=st.top();
        st.push(i);
    }
    for(int i=0;i<arr.size();i++){
        ans+=(long long)arr[i]*(i-l[i])*(r[i]-i);
    }
    return ans;
}
long long subArrayRanges(vector<int>& nums) {
    return sumSubarrayMax(nums)-sumSubarrayMins(nums);   
}
int main() {
    vector < int > arr;
    arr = {4,-2,-3,4,1};
    cout<<subArrayRanges(arr);
    return 0;
  }
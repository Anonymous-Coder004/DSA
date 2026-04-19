#include<bits/stdc++.h>

using namespace std;
int sumSubarrayMins(vector<int>& arr) {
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
int main() {
    vector < int > arr;
    arr = {71,55,82,55};
    cout<<sumSubarrayMins(arr);
    return 0;
  }
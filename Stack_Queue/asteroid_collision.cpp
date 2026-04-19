#include<bits/stdc++.h>

using namespace std;
vector<int> reverse(vector<int> &s){
    int i=0;
    int j=s.size()-1;
    while(i<=j){
        swap(s[i],s[j]);
        i++;
        j--;
    }
    return s;
}
vector<int> asteroidCollision(vector<int>& arr) {
    stack<int>st;
    vector<int>ans;
    for(int i=0;i<arr.size();i++){
        while(!st.empty()&&arr[i]<0&&st.top()>0&&abs(arr[i])>st.top()){
            st.pop();
        }
        if(!st.empty()&&arr[i]<0&&st.top()>0&&abs(arr[i])<st.top())continue;
        else if(!st.empty()&&arr[i]<0&&st.top()>0&&abs(arr[i])==st.top()){
            st.pop();
            continue;
        }
        else st.push(arr[i]); 
    }
    while(!st.empty()){
        ans.push_back(st.top());
        st.pop();
    }
    return reverse(ans);
}
int main() {
    vector < int > arr;
    arr = {1,-2,10,-5};
    vector<int>ans=asteroidCollision(arr);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
  }
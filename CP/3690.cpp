#include<bits/stdc++.h>
#define ll long long
#define loop(i,n) for(ll i=0;i<n;i++)
#define loop1(a,n) for(ll i=a;i<n;i++)
#define sortV(v) sort(v.begin(),v.end());
using namespace std;
int minSplitMerge(vector<int>& nums1, vector<int>& nums2) {
    queue<vector<int>>q;
    set<vector<int>>st;
    int n=nums1.size();
    if(nums1==nums2)return 0;
    int steps=0;
    q.push(nums1);
    st.insert(nums1);
    while(!q.empty()){
        int sz=q.size();
        while(sz--){
            vector<int>cur=q.front();q.pop();
            if(cur==nums2)return steps;
            for(int l=0;l<n;l++){
                for(int r=l;r<n;r++){
                    vector<int>sub(cur.begin()+l,cur.begin()+r+1);
                    vector<int>v;
                    v.insert(v.end(),cur.begin(),cur.begin()+l);
                    v.insert(v.end(),cur.begin()+r+1,cur.end());
                    for(int i=0;i<v.size();i++){
                        vector<int>final=v;
                        final.insert(final.begin()+i,sub.begin(),sub.end());
                        if(!st.count(final)){
                            q.push(final);
                            st.insert(final);
                        }
                    }
                }
            }
        }
        steps++;
    }
    return -1;
}

int main(){
    vector<int>nums1={1,1,2,3,4,5};
    vector<int>nums2={5,4,3,2,1,1};
    cout<<minSplitMerge(nums1,nums2);
}
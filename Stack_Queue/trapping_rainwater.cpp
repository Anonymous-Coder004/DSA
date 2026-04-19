#include<bits/stdc++.h>

using namespace std;
int trap(vector<int>&ht){
    int l=0;
    int r=ht.size()-1;
    int lmax=0;
    int rmax=0;
    int ans=0;
    while(l<r){
        if(ht[l]<=ht[r]){
            if(lmax>ht[l])ans+=lmax-ht[l];
            else lmax=ht[l];
            l++;
        }
        else{
            if(rmax>ht[r])ans+=rmax-ht[r];
            else rmax=ht[r];
            r--;
        }
    }
    return ans;
}
int main() {
    vector < int > arr;
    arr = {0,1,0,2,1,0,1,3,2,1,2,1};
    cout << "The water that can be trapped is " << trap(arr) << endl;
  }
  int trapbrute(vector<int>&ht){
    vector<int>suffix(ht.size(),0);
    suffix[ht.size()-1]=ht[ht.size()-1];
    for(int i=ht.size()-2;i>=0;i--){
        suffix[i]=max(ht[i],suffix[i+1]);
    }
    int prefix=ht[0];
    int ans=0;
    for(int i=0;i<ht.size()-1;i++){
        prefix=max(prefix,ht[i]);
        ans+=min(prefix,suffix[i])-ht[i];
    }
    return ans;
}
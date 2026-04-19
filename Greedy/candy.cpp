#include <bits/stdc++.h>
using namespace std;
int candy_brute(vector<int>& ratings) {
    int n=ratings.size();
    int sum=0;
    vector<int>cc(n,1);
    for(int i=1;i<n;i++){
        if(ratings[i]>ratings[i-1])cc[i]=cc[i-1]+1;
    }
    for(int i=n-2;i>=0;i--){
        if(ratings[i]>ratings[i+1])cc[i]=max(cc[i],cc[i+1]+1);
    }
    for(int i=0;i<n;i++)sum+=cc[i];
    return sum;
}
//slope approach
int candy(vector<int>& ratings) {
    int n=ratings.size();
    int sum=1;
    int i=1;
    while(i<n){
        if(ratings[i]==ratings[i-1]){
            sum++;
            i++;
            continue;
        }
        int peak=1;
        while(i<n&&ratings[i]>ratings[i-1]){
            peak++;
            sum+=peak;
            i++;
        }
        int down=1;
        while(i<n&&ratings[i]<ratings[i-1]){
            sum+=down;
            down++;
            i++;
        }
        if(down>peak)sum+=down-peak;
    }
    return sum;
}
int main(){
    vector<int>nums={1,2,2};
    cout<<candy(nums);
}
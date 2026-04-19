#include <iostream>
#include<vector>
#include<algorithm>
#include<math.h>
using namespace std;
long long journey(long long n,long long a,long long b,long long c){
    long long low=1;
    long long high=n;
    long long sum_all=a+b+c;
    while(low<=high){
        long long mid=(low+high)>>1;
        long long complete=mid/3;
        long long sum=(sum_all)*complete;
        if(mid%3==1){
            sum=sum+a;
        }
        else if(mid%3==2){
            sum=sum+a+b;
        }
        if(sum>=n){
            if (mid % 3 == 1 && sum - a < n) return mid;
            if (mid % 3 == 2 && sum - b < n) return mid;
            if (mid % 3 == 0 && sum - c < n) return mid;
            high = mid - 1;
        }
        else{
            low=mid+1;
        }
    }
    return -1;
}
int main(){
    long long t;
    cin>>t;
    vector<int>v;
    for(long long i=1;i<=t;i++){
        long long n,a,b,c;
        cin>>n>>a>>b>>c;
        v.push_back(journey(n,a,b,c));
    }
    for(long long i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
}
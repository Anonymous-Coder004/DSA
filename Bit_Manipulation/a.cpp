#include <iostream>
#include<vector>
#include<algorithm>
#include<math.h>
using namespace std;
int journey(long int n,long int a,long int b,long int c){
    long int low=1;
    long int high=n;
    long int sum_all=a+b+c;
    while(low<=high){
        long int sum=0;
        long int mid=low+high>>1;
        if(mid%3==1&&((sum_all)*(mid/3)+a)>=n&&((sum_all)*(mid/3))<n){
            return mid;
        }
        if(mid%3==2&&((sum_all)*(mid/3)+a+b)>=n&&((sum_all)*(mid/3)+a)<n){
            return mid;
        }
        if(mid%3==0&&((sum_all)*(mid/3))>=n&&((sum_all)*(mid/3)-c)<n){
            return mid;
        }
        if((mid%3==1&&((sum_all)*(mid/3)+a)>=n&&((sum_all)*(mid/3))>=n)||(mid%3==2&&((sum_all)*(mid/3)+a+b)>=n&&(((sum_all)*(mid/3)+a)>=n))||(mid%3==0&&(((sum_all)*(mid/3))>=n)&&(((sum_all)*(mid/3)-c)>=n))){
            high=mid-1;
        }
        else{
            low=mid+1;
        }
    }
    return -1;
}
int main(){
    long int t;
    cin>>t;
    vector<int>v;
    for(long int i=1;i<=t;i++){
        long int n,a,b,c;
        cin>>n>>a>>b>>c;
        v.push_back(journey(n,a,b,c));
    }
    for(long int i=0;i<v.size();i++){
        cout<<v[i]<<endl;
    }
} 
#include <iostream>
#include<vector>
using namespace std;
vector<int> single(vector<int>n){
    long long xorr=0;
    vector<int>v;
    for(int i=0;i<n.size();i++){
        xorr=xorr^n[i];
    }
    int rightmost=(xorr&xorr-1)^xorr;
    int b1=0;
    int b2=0;
    for(int i=0;i<n.size();i++){
        if(n[i]&rightmost){
            b1=b1^n[i];
        }
        else{
            b2=b2^n[i];
        }
    }
    // If descending order is required-->
    if(b1>b2){    
        v.push_back(b1);
        v.push_back(b2);
    }
    else{
        v.push_back(b2);
        v.push_back(b1);
    }
    return v;


}
int main(){
    vector<int>n={1,2,1,3,2,5};
    vector<int>v=single(n);
    for(int i=0;i<v.size();i++){
        cout<<v[i]<<" ";
    }

}
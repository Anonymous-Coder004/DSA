#include <iostream>
#include<vector>
#include<algorithm>
#include<math.h>
using namespace std;
void factor(vector<int>query){
    vector<int>spf(pow(10,2));
    for(int i=1;i<pow(10,2);i++){
        spf[i]=i;
    }
    for(int i=2;i*i<=pow(10,2);i++){
        if(spf[i]==i){
            for(int j=i*i;j<=pow(10,2);j=j+i){
                if(spf[j]==j)spf[j]=i;
            }
        }
    }
    for(int i=0;i<query.size();i++){
        int n=query[i];
        while(n!=1){
            cout<<spf[n]<<" ";
            n=n/spf[n];
        }
        cout<<endl;
    }

}
int main(){
    int q;
    cin>>q;
    vector<int>query;
    for(int i=0;i<q;i++){
        int x;
        cin>>x;
        query.push_back(x);
    }
    factor(query);
}
#include <iostream>
#include<vector>
using namespace std;
int main(){
    int d,sum;
    vector<int>min;
    vector<int>max;
    cin>>d>>sum;
    int c=0;
    int z=0;
    for(int i=1;i<=d;i++){
        int x,y;
        cin>>x>>y;
        min.push_back(x);
        max.push_back(y);
        c=c+y;
        z=z+x;    
    }
    if(c<sum){
        cout<<"NO";
    }
    else if(c==sum){
        cout<<"YES"<<endl;
        for(int i=0;i<max.size();i++){
            cout<<max[i]<<" ";
        }
    }
    else{
        if (z==sum){
            cout<<"YES"<<endl;
            for(int i=0;i<min.size();i++){
                cout<<min[i]<<" ";
            }
        }
        else{
            for(int i=0;i<d;i++){
                for(int j=min[i];j<=max[i];j++){
                    if(z+j-min[i]<=sum){
                        z=z+j-min[i];
                        min[i]=j;
                    }
                }
            }
            if(z==sum){
                    cout<<"YES"<<endl;
                    for(int i=0;i<min.size();i++){
                        cout<<min[i]<<" ";
                    }
                }
            else{
                cout<<"NO";
            }
        }
    }
}
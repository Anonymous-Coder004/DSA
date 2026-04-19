#include <iostream>
#include<vector>
using namespace std;
int single(vector<int>n){
    int ones=0;
    int twos=0;
    for(int i=0;i<n.size();i++){
        ones=(ones^n[i])&~twos;
        twos=(twos^n[i])&~ones;
    }
    return ones;
}

int main(){
    vector<int>n={2,2,3,2};
    cout<<single(n);

}
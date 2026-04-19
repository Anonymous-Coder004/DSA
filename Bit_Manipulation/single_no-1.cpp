#include <iostream>
#include<vector>
#include<algorithm>
using namespace std;
int single(vector<int>n){
    int x=0;
    int l=n.size();
    for(int i=0;i<l;i++){
        x=x^n[i];
    }
    return x;
}
int main(){
    vector<int>n={2,1,4,4,1};
    cout<<single(n);

}
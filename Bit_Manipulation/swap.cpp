#include <iostream>
using namespace std;
pair <int,int> swap_number(int a,int b){
    a=a^b;
    b=a^b;
    a=a^b;
    pair<int,int>x={a,b};
    return x;
}
int main(){
    int a,b;
    cin>>a;
    cin>>b;
    pair<int,int>x=swap_number(a,b);
    cout<<x.first<<" "<<x.second;

}
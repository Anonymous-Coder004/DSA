#include<bits/stdc++.h>
using namespace std;
vector < int > sortedArray(vector < int > a, vector < int > b) {
    vector<int>unionarr;
    int i=0;
    int j=0;
    int n=a.size();
    int m=b.size();
    while(i<n&&j<m){
        if(a[i]<=b[j]){
            if(unionarr.back()!=a[i]||unionarr.size()==0){
                unionarr.push_back(a[i]);
            }
            i++;   
        }
        else{
            if(unionarr.back()!=b[j]||unionarr.size()==0){
                unionarr.push_back(b[j]);
            }
            j++;
        }
    }
    while(j<m){
        if(unionarr.back()!=b[j]){
            unionarr.push_back(b[j]);
        }
        j++;
    }
    while(i<n){
        if(unionarr.back()!=a[i]){
            unionarr.push_back(a[i]);
        }
        i++;
    }
    return unionarr;
}
int main(){
  int n = 10, m = 7;
  vector<int>arr1 = {1, 2, 3, 4, 5, 6, 7, 8, 9, 10};
  vector<int>arr2 = {2, 3, 4, 4, 5, 11, 12}; 
  vector < int > Union = sortedArray(arr1, arr2);
  cout << "Union of arr1 and arr2 is  " << endl;
  for (auto it: Union)
    cout << it<< " ";
  return 0;
}
#include<bits/stdc++.h>
using namespace std;

int beauty(string s){
    int n=s.size();
    int sum = 0;
    for (int start = 0; start < n; ++start) {
        vector<int> freq(26, 0);
        for (int end = start; end < n; ++end) {
            freq[s[end] - 'a']++; 
            int maxFreq = 0, minFreq = INT_MAX;
            for (int f : freq) {
                if (f > 0) { 
                    maxFreq = max(maxFreq, f);
                    minFreq = min(minFreq, f);
                }
            }
            sum += (maxFreq - minFreq);
        }
    }

    return sum;
}
int main(){
    string s;
    getline(cin,s);
    int x=beauty(s);
    cout<<"output is"<<x;
}
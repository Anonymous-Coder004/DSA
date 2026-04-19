#include<bits/stdc++.h>
#define ll long long
using namespace std;
string helper(string &s,string &t){
    int m=s.size();
    int n=t.size();
    if(n>m){
        return "NO";
    }
    int j=n-1;
    int last=m;
    while(j>=0){
        int i=m-1;
        while(i>=0){
            if(s[i]==t[j]){
                if(last<=i)return "NO";
                else{
                    last=i;
                    s[i]='$';
                    j--;
                    break;
                }
            }
            i--;
        }
        if(i<0)return "NO";
    }
    return "YES";
}
int main(){
    int t;
    cin>>t;
    while(t--){
        string s,t;
        cin>>s>>t;
        cout<<helper(s,t)<<endl;
    }
}



#include <bits/stdc++.h>
using namespace std;

int main()
{
    long long test;
    cin >> test;
    while (test--)
    {
        string s, t;
        cin >> s >> t;
        int n = s.size();
        int m = t.size();

        vector<int> frequency_in_t(26, 0);
        for (int i = 0; i < m; i++) // m
            frequency_in_t[t[i] - 'A']++;

        for (int i = n - 1; i >= 0; i--) // n
        {
            if (frequency_in_t[s[i] - 'A'] > 0)
                frequency_in_t[s[i] - 'A']--;
            else
                s[i] = '.';
        }

        string final_string = "";

        for (int i = 0; i < n; i++) // n
        {
            if (s[i] != '.')
                final_string += s[i];
        }

        if (final_string == t) // m
            cout << "YES" << endl;
        else
            cout << "NO" << endl;
    }
    return 0;
}
#include<bits/stdc++.h>
using namespace std;
void helper(int ind,string &s,vector<string>&ans,vector<string>&hash,string &digits){
    if(ind==digits.size()){
        ans.push_back(s);
        return;
    }
    for(int i=0;i<hash[digits[ind]-48].size();i++){
        s.push_back(hash[digits[ind]-48][i]);
        helper(ind+1,s,ans,hash,digits);
        s.pop_back();
    }
}
vector<string> letterCombinations(string digits) {
             string s;
             vector<string>hash={"","","abc","def","ghi","jkl","mno","pqrs","tuv","wxyz"};
             vector<string>ans;
             int ind=0;
             if(digits.size()==0)return ans;
             helper(ind,s,ans,hash,digits);
             return ans;

    }
int main(){
    string digit="23";
    vector<string>ans=letterCombinations(digit);
    for(int i=0;i<ans.size();i++){
        cout<<ans[i]<<" ";
    }
}
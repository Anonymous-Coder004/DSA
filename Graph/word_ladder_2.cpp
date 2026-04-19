#include <bits/stdc++.h>
using namespace std;
vector<vector<string>> findLadders(string beginWord, string endWord, vector<string>& wordList) {
    unordered_set<string>s(wordList.begin(),wordList.end());
    s.erase(beginWord);
    queue<vector<string>>qu;
    qu.push({beginWord});
    vector<string>usedonlevel;
    usedonlevel.push_back(beginWord);
    int level=0;
    vector<vector<string>>ans;
    while(!qu.empty()){
        vector<string> w=qu.front();
        string word=w.back();
        qu.pop();
        if(w.size()>level){
            level++;
            for(auto it:usedonlevel){
                s.erase(it);
            }
            usedonlevel.clear();
        }
        if(word==endWord){
           if(ans.size()==0){
            ans.push_back(w);
           }
           else if(ans[0].size()==w.size())ans.push_back(w);
        }
        for(int i=0;i<word.size();i++){
            char org=word[i];
            for(char j='a';j<='z';j++){
                word[i]=j;
                if(s.find(word)!=s.end()){
                    w.push_back(word);
                    qu.push(w);
                    usedonlevel.push_back(word);
                    w.pop_back();
                }
            }
            word[i]=org;
        }
    }
    return ans;
}
int main(){
    string a="hit";
    string b="cog";
    vector<string>wordList={"hot","dot","dog","lot","log","cog"};
    vector<vector<string>>ans=findLadders(a,b,wordList);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[0].size();j++){
            cout<<ans[i][j]<<" ";
        }
        cout<<endl;
    }
}
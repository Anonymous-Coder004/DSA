#include <bits/stdc++.h>
using namespace std;
int ladderLength(string beginWord, string endWord, vector<string>& wordList) {
    unordered_set<string>s(wordList.begin(),wordList.end());
    s.erase(beginWord);
    queue<pair<string,int>>qu;
    qu.push({beginWord,1});
    while(!qu.empty()){
        string word=qu.front().first;
        int c=qu.front().second;
        qu.pop();
        if(word==endWord)return c;
        for(int i=0;i<word.size();i++){
            char org=word[i];
            for(char j='a';j<='z';j++){
                word[i]=j;
                if(s.find(word)!=s.end()){
                    s.erase(word);
                    qu.push({word,c+1});
                }
            }
            word[i]=org;
        }
    }
    return 0;
}
int main(){
    string a="hit";
    string b="cog";
    vector<string>wordList={"hot","dot","dog","lot","log","cog"};
    cout<<ladderLength(a,b,wordList);
}
#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;
    Node* back;

    public:
    Node(int data1,Node* next1,Node* back1){
        data=data1;
        next=next1;
        back=back1;
    }

    public:
    Node(int data1){
        data=data1;
        next=nullptr;
        back=nullptr;
    }
};
void print(Node* head){
    Node* temp= head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
}
Node* convert(vector<int> &arr){
    Node* head=new Node(arr[0]);
    Node* prev=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i],nullptr,prev);
        prev->next=temp;
        prev=temp;
    }
    return head;
}
vector<pair<int, int>> pairsum(Node* head,int x){
    Node* t1=head;
    Node* t2=head;
    vector<pair<int, int>>ans;
    while(t2->next!=NULL){
        t2=t2->next;
    }
    while(t1!=t2 && t1->back!= t2){
        int sum=t1->data+t2->data;
        if(sum==x){
            ans.push_back({t1->data,t2->data});
            t1 = t1->next;
            t2 = t2->back;
        }
        else if(sum>x){
            t2=t2->back;
        }
        else{
            t1=t1->next;
        }
    }
    return ans;
}
int main(){
    vector<int>arr={1,2,4,5,6,8,9};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    vector<pair<int,int>>ans=pairsum(head,7);
    for(auto it:ans){
        cout<<it.first<<" "<<it.second;
        cout<<endl;
    }
}
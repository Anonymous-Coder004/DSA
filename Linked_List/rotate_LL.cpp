#include<bits/stdc++.h>
using namespace std;
class Node{
    public:
    int data;
    Node* next;

    public:
    Node(int data1,Node* next1){
        data=data1;
        next=next1;
    }

    public:
    Node(int data1){
        data=data1;
        next=nullptr;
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
    Node* mover=head;
    for(int i=1;i<arr.size();i++){
        Node* temp=new Node(arr[i]);
        mover->next=temp;
        mover=temp;
    }
    return head;
}
Node* rotate(Node* head,int k){
    if(head==NULL)return head;
    Node* temp=head;
    int n=1;
    while(temp->next!=NULL){
        n++;
        temp=temp->next;
    }
    temp->next=head;
    k=k%n;
    temp=head;
    Node* tail=temp;
    int newh=n-k;
    while(newh){
        newh--;
        tail=temp;
        temp=temp->next;
        if(newh==0)tail->next=NULL;
    }
    head=temp;
    return head;
}
int main(){
    vector<int>arr={1,2,3,4,5};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=rotate(head,2);
    print(head);
}
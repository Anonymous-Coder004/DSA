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
Node* insert_head(Node* head,int val){
    Node* newnode=new Node(val,head,nullptr);
    head->back=newnode;
    return newnode;
}
Node* insert_tail(Node* head,int val){
    if(head->next==NULL){
        return insert_head(head,val);
    }
    Node* tail=head;
    while(tail->next!=NULL){
        tail=tail->next;
    }
    Node* prev=tail->back;
    Node* newnode=new Node(val,tail,prev);
    prev->next=newnode;
    tail->back=newnode;
    return head;
}
Node* insert_kth(Node* head,int k,int val){
    if(k==1){
        return insert_head(head,val);
    }
    int c=0;
    Node* temp=head;
    while(temp!=NULL){
        c++;
        if(c==k)break;
        temp=temp->next;
    }
    Node* prev=temp->back;
    Node* newnode=new Node(val,temp,prev);
    prev->next=newnode;
    temp->back=newnode;
    return head;
}
void insert_node(Node* node,int val){
    Node* prev=node->back;
    Node* newnode=new Node(val,node,prev);
    prev->next=newnode;
    node->back=newnode;
}
int main(){
    vector<int>arr={12,5,8,7,13,56,4};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=insert_head(head,10);
    print(head);
    cout<<endl;
    head=insert_tail(head,17);
    print(head);
    cout<<endl;
    head=insert_kth(head,4,20);
    print(head);
    cout<<endl;
    insert_node(head->next->next,25);
    print(head);
    cout<<endl;

}
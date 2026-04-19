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
Node* reverse(Node* head){
    if(head==NULL||head->next==NULL)return head;
    Node* current=head;
    Node* last=NULL;
    while(current!=NULL){
        Node* front=current->next;
        current->next=last;
        last=current;
        current=front;
    }
    return last;
}
Node* findkth(Node* temp,int k){
    k--;
    while(temp!=NULL&&k>0){
        k--;
        temp=temp->next;
    }
    return temp;
}
Node* reversek(Node* head,int k){
    Node* temp=head;
    Node* prevnode=NULL;
    while(temp!=NULL){
        Node* kthnode=findkth(temp,k);
        if(kthnode==NULL){
            if(prevnode)prevnode->next=temp;
            break;
        }
        Node* nextnode=kthnode->next;
        kthnode->next=NULL;
        reverse(temp);
        if(temp==head){
            head=kthnode;
        }
        else{
            prevnode->next=kthnode;
        }
        prevnode=temp;
        temp=nextnode;
    }
    return head;
}
int main(){
    vector<int>arr={1,2,3,4,5};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=reversek(head,2);
    print(head);
}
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
Node* middle(Node* head){
    if(head==NULL||head->next==NULL)return head;
    Node* temp1=head;
    Node* temp2=head;
    while(temp1!=NULL&&temp1->next!=NULL){
        temp1=temp1->next->next;
        temp2=temp2->next;
    }
    return temp2;
    // if(head==NULL)return NULL;
    // int c=0;
    // Node* temp=head;
    // while(temp!=NULL){
    //     c++;
    //     temp=temp->next;
    // }
    // int x=(c/2)+1;
    // temp=head;
    // c=0;
    // while(temp!=NULL){
    //     c++;
    //     if(c==x){
    //         return temp;
    //     }
    //     temp=temp->next;
    // }
    // return NULL;
}
int main(){
    vector<int>arr={2,3,4,5};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=middle(head);
    print(head);
}
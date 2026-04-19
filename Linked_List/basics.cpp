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
int lengthofLL(Node* head){
    Node* temp= head;
    int c=0;
    while(temp){
        c++;
        temp=temp->next;
    }
    return c;
}
bool ifpresent(Node* head,int val){
    Node* temp= head;
    while(temp){
        if(temp->data==val)return 1;
        temp=temp->next;
    }
    return 0;
}
int main(){
    vector<int>arr={2,5,8,7};
    Node* y=new Node(arr[0],nullptr);
    cout<<y<<" "<<y->data<<" "<<y->next<<endl;
    Node y1=Node(arr[1],nullptr);
    cout<<y1.data<<" "<<y1.next<<endl;
    Node* head=convert(arr);
    cout<<head->data<<endl;
    Node* temp= head;
    while(temp){
        cout<<temp->data<<" ";
        temp=temp->next;
    }
    cout<<endl;
    cout<<"Length is "<<lengthofLL(head)<<endl;
    cout<<ifpresent(head,9);

}

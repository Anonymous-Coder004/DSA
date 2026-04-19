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
Node* insert_head(Node* head,int vl){
    return new Node(vl,head);
}
Node* insert_tail(Node* head,int vl){
    if(head==NULL)return new Node(vl);
    Node* temp= head;
    while(temp->next!=NULL){
        temp=temp->next;
    }
    Node* new_node=new Node(vl);
    temp->next=new_node;
    return head;
}
Node* insert_kth(Node* head,int k,int vl){
    if(head==NULL){
        if(k==1)return new Node(vl);
        else return NULL;
    }
    if(k==1){
        return new Node(vl,head);
    }
    int c=0;
    Node* temp=head;
    while(temp!=NULL){
        c++;
        if(c==(k-1)){
            Node* n=new Node(vl);
            n->next=temp->next;
            temp->next=n;
            break;
        }
        temp=temp->next;
    }
    return head;

}
Node* insert_val(Node* head,int el,int vl){
    if(head==NULL)return NULL;
    if(head->data==el){
        return new Node(vl,head);
    }
    Node* temp=head;
    while(temp->next!=NULL){
        if(temp->next->data==el){
            Node* n=new Node(vl,temp->next);
            temp->next=n;
            break;
        }
        temp=temp->next;
    }
    return head;

}
int main(){
    vector<int>arr={2,5,8,7,9};
    Node* head=convert(arr);
    print(head);
    cout<<endl;
    head=insert_head(head,3);
    print(head);
    cout<<endl;
    head=insert_tail(head,12);
    print(head);
    cout<<endl;
    head=insert_kth(head,3,15);
    print(head);
    cout<<endl;
    head=insert_val(head,8,18);
    print(head);
    cout<<endl;


}
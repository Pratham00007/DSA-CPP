#include<bits/stdc++.h>
using namespace std;

struct Node{
    int data;
    Node *next;

    Node(int data1,Node *next1){
        data=data1;
        next=next1;
    }
};

Node* a2ll(vector<int>&arr){
    Node *head=new Node(arr[0],nullptr);
    Node* mover=head;
    for(int i=1;i<arr.size();i++){
        Node *newnode= new Node(arr[i],nullptr);
        mover->next=newnode;
        mover=mover->next;
    }
    return head;

}

int main(){
    vector<int>arr={1};
    Node* head=a2ll(arr);
    while (head)
    {
        cout<<head->data<<" ";
        head=head->next;
    }
    

}
#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* next;
    node* prev;

    node(int data1, node* next1, node* prev1){
        int data=data1;
        next=next1;
        prev=prev1;
    }

    node(int  data1){
        data=data1;
        prev=nullptr;
        next=nullptr;
    }
};

node* arr2dll(vector<int>arr){
    node *head= new node(arr[0]);
    node *last=head;
    for(int i=1;i<arr.size();i++){
        node* newnode=new node(arr[i]);
        newnode->prev=last;
        last->next=newnode;
        last=newnode;
    }

    return head;

}


node* rev(node* head){
    node* curr=head;
    node* last=nullptr;
    while(curr){
        last=curr->prev;
        curr->prev=curr->next;
        curr->next=last;
        curr=curr->prev;
    }
    return last->prev;
}

int main(){
    vector<int>arr={1,2,3};
    node* head=arr2dll(arr);
    node* temp=head;
    node* af=rev(head);
    while (af)
    {
        cout<<af->data<<" ";
        af=af->next;
    }
    // cout<<"opp\n";

    // while(temp->next){
    //     temp=temp->next;
    // }
    // while(temp->prev){
    //     cout<<temp->data;
    //     temp=temp->prev;
    // }
    // cout<<temp->data;
    

}



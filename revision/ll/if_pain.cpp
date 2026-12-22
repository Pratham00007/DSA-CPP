#include<bits/stdc++.h>
using namespace std;

struct node{
    int data;
    node* next;

    node(int data1,node *next1){
        data=data1;
        next=next1;
    }
};


node* arr2ll(vector<int>a1){
    node *newnode=new node(a1[0],nullptr);
    node* head=newnode;
    for(int i=1;i<a1.size();i++){
        node* temp=new node(a1[i],nullptr);
        newnode->next=temp;
        newnode=newnode->next;
    }
    return head;
}

node* rev(node* st){
    node* prev=NULL;
    node* head=st;
    while(head){
        node* nn=head->next;
        head->next=prev;
        prev=head;
        head=nn;
    }
    return prev;
}

node* midi(node* head){
    node*slow=head;
    node* fast=head;

    while(fast!= nullptr && fast->next){
        slow=slow->next;
        fast=fast->next->next;
    }
    return slow;
}


bool is_palin(node* h1){
    node* st=h1;
    node* mid=midi(h1);
    mid=rev(mid);
    while(st && mid){
        if (st->data != mid->data){
            return false;
        }
        st=st->next;
        mid=mid->next;
    }
    return true;
}


int main(){
    vector<int>a1={1,2,2,2,1};

    node* h1=arr2ll(a1);

    // node* ans=rev(h1);
    // while(ans){
    //     cout<<ans->data;
    //     ans=ans->next;
    // }

    cout<<is_palin(h1);
}
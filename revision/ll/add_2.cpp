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

node* add2ll(node* h1, node* h2){
    int carry=0;
    node* newnode=new node(-1,nullptr);
    node* head=newnode;
    while(h1 || h2){
        int sum=carry;
        if(h1){
            sum= sum+h1->data;
            h1=h1->next;
        }
        if(h2){
            sum=sum+h2->data;
            h2=h2->next;
        }
        carry=sum/10;
        sum=sum%10;
        node* nextnode=new node(sum,nullptr);
        newnode->next=nextnode;
        newnode=newnode->next;
        sum=0;
    }
    return head->next;
}

int main(){
    vector<int>a1={1,2,3,4};
    vector<int>a2={1,2};

    node* h1=arr2ll(a1);
    node* h2=arr2ll(a2);

    node* ans=add2ll(h1,h2);
    while(ans){
        cout<<ans->data;
        ans=ans->next;
    }
}
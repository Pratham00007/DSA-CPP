#include<bits/stdc++.h>
using namespace std;


bool comp(pair<int,int>p1,pair<int,int>p2){
    if(p1.second<p2.second) return true;
    return false;
}

int main(){
    /*
    1. sorting pairs with second element by writing own comp
    


   pair<int,int>p[]={{1,2},{2,1},{7,5},{6,4}};
   int n=sizeof(p)/sizeof(p[0]);
   sort(p,p+n,comp);

   for(auto it:p){cout<<it.first<<" "<<it.second<<endl;}
   
   */

   /*
   2. printing frequency in the sorted order
  

   vector<int>v={1,2,1,3,5,94,9,4,5,2,82,6,1,1,6,4};
   map<int,int>mp;
   for(auto it:v){mp[it]++;}
   for(auto it:mp){cout<<it.first<<" "<<it.second<<endl;}

    */

    /*
    store detail and print of students and giving roll no to them using map
    */

    map<int,vector<string>>mp;
    for(int i=0;i<5;i++){
        string name,cl,phno;
        cout<<"Enter Name: ";
        cin>>name;
        cout<<"Enter Class: ";
        cin>>cl;
        cout<<"Enter Phone no: ";
        cin>>phno;

        mp[i]={name,cl,phno};

    }
    cout<<"Rollno Name Class PhoneNo";
    for(auto it:mp){
        cout<<it.first<<" "<<it.second[0]<<" "<<it.second[1]<<" "<<it.second[2]<<'\n';
    }
}

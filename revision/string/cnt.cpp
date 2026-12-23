#include<bits/stdc++.h>
using namespace std;


int main(){
    string s="abacaad";
    map<char,int>mp;
    for(int i=0;i<s.size();i++){
        mp[s[i]]++;
    }
    int maxi=0;
    char maxi_char;
    char uni;
    bool fnd=false;
    for(auto it:mp){
        if(it.second>maxi){
            maxi_char=it.first;
            maxi=it.second;
        }
        // cout<<it.first<<it.second<<endl;
        if(!fnd && it.second==1){
            uni=it.first;
            fnd=true;
        }

        
    }

    if(fnd) cout<<uni;
    else cout<<"NONE";

    cout<<"max_char"<<maxi_char;
}
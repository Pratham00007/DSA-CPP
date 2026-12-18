#include<bits/stdc++.h>
using namespace std;

int main(){
    string s=" the pen and the      i    ";
    reverse(s.begin(),s.end());
    string ans="";
    string word="";
    vector<string>v;
    for(auto it:s){
        if(it!=' '){
            word+=it;
        }else{
            if(word!=""){
                v.push_back(word);
            }
            word="";            
        }
    }
    for(int i=v.size()-1;i>=0;i--){
        ans+=v[i];
        ans+=" ";
    }
    cout<< ans;
}
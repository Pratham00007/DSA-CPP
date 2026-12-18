#include<bits/stdc++.h>
using namespace std; 

int main(){
    string s="(())((()))";
    string ans;
    stack <char>st;
    bool fl=false;
    for(auto it:s){
        if(fl==false){
            if(it=='('){
                fl=true;
            }
        }else{

            if(it=='('){
                st.push('(');
                ans+='(';
            }else if(it==')'){
                if(!st.empty() && st.top()=='('){
                    st.pop();
                    ans+=')';
                }else{
                    fl=false;
                }
            }
        }
    }
    
    cout<<ans;
}
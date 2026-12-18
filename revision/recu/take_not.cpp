#include<bits/stdc++.h>
using namespace std;

void p(int a[],vector<int>&arr,int ind,int n){
    if(ind==n){
        for(auto it:arr) cout<<it<<" ";
        cout<<endl;
        return ;

    }
    arr.push_back(a[ind]);
    p(a,arr,ind+1,n); 
    arr.pop_back();
    p(a,arr,ind+1,n);
}

int main(){
    int a[]={1,2,3};
    vector<int>arr;
    p(a,arr,0,3);

}
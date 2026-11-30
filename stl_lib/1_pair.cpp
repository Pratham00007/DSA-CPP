#include<bits/stdc++.h>
using namespace std;

int main(){


pair<int,int>p ={1,2};

cout<<p.first;

pair<int,int>p1={1,{2}};

cout<<p1.second;

pair<int,pair<int,int>>p2={1,{2,3}};
cout<<p2.second.second;

pair<int,int>arr[]={{1,2},{2,4}};
cout<<arr[1].first;

int arr[]={1,2};
}
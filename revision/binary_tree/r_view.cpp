#include<bits/stdc++.h>
using namespace std;


struct TreeNode{

    int data;
    TreeNode* left;
    TreeNode* right;

    TreeNode(int data1, TreeNode* left1, TreeNode* right1){
        data=data1;
        left=left1;
        right=right1;
    }

    TreeNode(int data1){
        data=data1;
        left=NULL;
        right=NULL;
    }


};



TreeNode* cre(vector<int>nums, int st, int end){
    if(st>end) return NULL;
    int mid=st+(end-st)/2;
    TreeNode* nn=new TreeNode(nums[mid]);
    nn->left=cre(nums,st,mid-1);
    nn->right=cre(nums,mid+1,end);

    return nn;
}

void r_view(TreeNode* root, int l, vector<int>&res){
    if(root==nullptr) return ;

    if(res.size()==l) 
        
    res.push_back(root->data);
    r_view(root->right,l+1,res);
    r_view(root->left,l+1,res);
    

}


int main(){

    vector<int>arr={1,2,4,5,0,7,8,9};
    sort(arr.begin(),arr.end());
    TreeNode* root=cre(arr, 0,arr.size()-1);
    int sum=0;
    vector<int>res;
    r_view(root,0,res);
    for(auto it:res) cout<<it;
    
}

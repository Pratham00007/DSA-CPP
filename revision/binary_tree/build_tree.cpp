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

void inorder(TreeNode* root){
    if(!root) return ;
    inorder(root->left);
    cout<<root->data;
    inorder(root->right);

}

int main(){

    vector<int>arr={1,2,4,5,0};
    sort(arr.begin(),arr.end());
    TreeNode* root=cre(arr, 0,arr.size()-1);
    inorder(root);

    

}
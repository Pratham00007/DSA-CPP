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


int mx(TreeNode* root){
    if(!root) return 0;
    int lh=mx(root->left);
    int rh=mx(root->right);

    return 1+max(lh,rh);
}


bool is_bln(TreeNode* root){
    if (root==NULL) return true;
    int lh=mx(root->left);
    int rh= mx(root->right);

    if( abs(lh-rh)>1) return false;

    if(

    !is_bln(root->left) ||
    !is_bln(root->right)

    ) return false;

    return true;

}

int main(){
     vector<int>arr={1,2,4,5,0};
    sort(arr.begin(),arr.end());
    TreeNode* root=cre(arr, 0,arr.size()-1);
    cout<<is_bln(root);

}
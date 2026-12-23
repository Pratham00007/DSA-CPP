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


int mx(TreeNode* root,int &dia){
    if(!root) return 0;
    int lh=mx(root->left,dia);
    int rh=mx(root->right, dia);
    dia=max(dia,lh+rh);
    return 1+max(lh,rh);
}



int main(){
     vector<int>arr={1,2,4,5,0};
    sort(arr.begin(),arr.end());
    TreeNode* root=cre(arr, 0,arr.size()-1);
    int dia=0;
    mx(root,dia);
    cout<<dia;


}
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


int mx_sum(TreeNode* root,int &maxi){
    if(root==nullptr) return 0;
    int ls=max(0,mx_sum(root->left,maxi));
    int rs=max(0,mx_sum(root->right,maxi));
    maxi=max(maxi,ls+rs+root->data);
    return max(ls,rs)+root->data;

}


int main(){

    vector<int>arr={1,2,4,5,0,7,8,9};
    sort(arr.begin(),arr.end());
    TreeNode* root=cre(arr, 0,arr.size()-1);
    int sum=0;
    int ans=mx_sum(root,sum);
    cout<<ans;
    
}

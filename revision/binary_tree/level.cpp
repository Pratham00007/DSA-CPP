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

vector<vector<int>> lo(TreeNode* root){
    vector<vector<int>>ans;
    if(root==NULL) return ans;
    queue<TreeNode*>q;
    q.push(root);
}

// unable
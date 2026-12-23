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


vector<vector<int>>lo(TreeNode* root){
    queue<TreeNode*>q;
    q.push(root);
    vector<vector<int>>ans;
    while(!q.empty()){
        int n=q.size();
        vector<int>temp;
        for(int i=0;i<n;i++){
            TreeNode* node=q.front();
            q.pop();
            if (node->left) q.push(node->left);
            if(node->right) q.push(node->right);            
            temp.push_back(node->data);
        }
        ans.push_back(temp);
    }
    return ans;
}

TreeNode* cre(vector<int>nums, int st, int end){
    if(st>end) return NULL;
    int mid=st+(end-st)/2;
    TreeNode* nn=new TreeNode(nums[mid]);
    nn->left=cre(nums,st,mid-1);
    nn->right=cre(nums,mid+1,end);

    return nn;
}


int main(){

    vector<int>arr={1,2,4,5,0,7,8,9};
    sort(arr.begin(),arr.end());
    TreeNode* root=cre(arr, 0,arr.size()-1);

    vector<vector<int>>ans=lo(root);
    for(int i=0;i<ans.size();i++){
        for(int j=0;j<ans[i].size();j++){
            cout<<ans[i][j];
        }
        cout<<endl;
    }
}

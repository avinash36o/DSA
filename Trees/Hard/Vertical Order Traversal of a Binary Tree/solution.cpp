/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left), right(right) {}
 * };
 */
class Solution {
public:
    void dfs(TreeNode* root, int col, int row, vector<tuple<int,int,int>>&v){
        if(!root)return;
        v.push_back({col,row,root->val});
        dfs(root->left,col-1,row+1,v);
        dfs(root->right, col+1, row+1, v);
        return;
    }

    vector<vector<int>> verticalTraversal(TreeNode* root) {
        vector<tuple<int,int,int>>v;
        dfs(root,0,0,v);
        sort(v.begin(), v.end());
        vector<vector<int>>ans;
     
        int prev=INT_MIN;
        for(auto [col,row,val]: v){
            if(prev!=col){
                ans.push_back({});
                prev=col;
            }
            ans.back().push_back(val);
        }
        return ans;
    }
};
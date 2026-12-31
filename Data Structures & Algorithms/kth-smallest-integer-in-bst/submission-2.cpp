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
void func(TreeNode* root,vector<int>&ans){
    if(root==NULL)return;
    ans.push_back(root->val);
    func(root->left,ans);
    func(root->right,ans);
}
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
        vector<int> ans;
       
        func(root,ans);
    sort(ans.begin(), ans.end());
       
        return ans[k-1];
    }
};

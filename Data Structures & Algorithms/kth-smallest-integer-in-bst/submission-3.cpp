void func(TreeNode* root,int &ans,int k,int &count){
    if(root==NULL||count >=k)return;
   func(root->left,ans,k,count);
   count++;
   if(count==k){
    ans=root->val;
    return;
   }
   func(root->right,ans,k,count);
  
}
class Solution {
public:
    int kthSmallest(TreeNode* root, int k) {
    int count=0;
        int ans=0;
        func(root,ans,k,count);
        return ans;
    }
};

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
private:
int heighttree(TreeNode* root)
{
 int height=0;
 if(root==nullptr) return 0;

int  hl= heighttree( root->left);
int  hr=heighttree( root->right);

height=1+max(hl,hr);

return height;
}
public:
    bool isBalanced(TreeNode* root)
    {
        int hleft=0;
        int hright=0;
      if(root==nullptr ) return true;
      hleft= heighttree( root->left);
      hright= heighttree( root->right);
      
      if(abs( hleft- hright)>1)
      {
        return false;
      }
    bool left=isBalanced(root->left);
    bool right=isBalanced(root->right);

    if(!left || !right) return false;

    return true;

      
        
    }
};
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
    vector<vector<int>> result;
    void dfs(TreeNode* root, int targetsum , int sum , vector<int> & temp){
        if(root == nullptr) return;
        sum += root->val;
        temp.push_back(root->val);
        if(root->left == nullptr && root->right == nullptr) {
            if(sum == targetsum)
                result.push_back(temp);
            temp.pop_back();
            return;
        }
        dfs(root->left, targetsum, sum, temp);
        dfs(root->right, targetsum, sum, temp);
        temp.pop_back(); 
    }
public:
    vector<vector<int>> pathSum(TreeNode* root, int targetSum) {
        vector<int> temp;
        dfs(root, targetSum , 0 , temp);
        return result;
    }
};
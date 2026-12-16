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
    vector<string> result;
private:
    void dfs(TreeNode* root, string &str){
        if(root==nullptr) return;
        str+=to_string(root->val);
        if(root->left == nullptr && root->right==nullptr){
            result.push_back(str);
            str.pop_back();
            return;
        }
        dfs(root->left , str);
        dfs(root->right , str);
        str.pop_back();
    }
public:
    int sumNumbers(TreeNode* root) {
        string temp = "";
        dfs(root,temp);
        int sum = 0;
        for(int i=0;i<result.size();i++){
            sum+=(stoi(result[i]));
        }
        return sum;
    }
};
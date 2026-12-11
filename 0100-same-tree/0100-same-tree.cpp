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
    vector<int> check(TreeNode* root){
        queue<TreeNode*> q;
        vector<int> ans;
        q.push(root);
        while(!q.empty()){
            TreeNode* curr = q.front();
            q.pop();
           if (curr == nullptr) {
                ans.push_back(INT_MIN); 
            } else {
                ans.push_back(curr->val);
                q.push(curr->left);
                q.push(curr->right);
            }
        }
        return ans;
    }
public:
    bool isSameTree(TreeNode* p, TreeNode* q) {
        vector<int> a = check(p);
        vector<int> b = check(q);
    return (a == b) ? 1 : 0;        
    }
};
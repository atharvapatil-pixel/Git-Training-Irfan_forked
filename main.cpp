/**
 * Definition for a binary tree node.
 * struct TreeNode {
 *     int val;
 *     TreeNode *left;
 *     TreeNode *right;
 *     TreeNode() : val(0), left(nullptr), right(nullptr) {}
 *     TreeNode(int x) : val(x), left(nullptr), right(nullptr) {}
 *     TreeNode(int x, TreeNode *left, TreeNode *right) : val(x), left(left),
 * right(right) {}
 * };
 */

This is updated code by ap

class Solution {
public:
    int M = 1e9 + 7 ;
    long long ans = 0 ;
    int help_sum(TreeNode* root, long long total) {
        if (root == NULL)
            return 0;

        int l = help_sum(root->left, total);
        int r = help_sum(root->right, total);
        int subSum = root->val + l + r; ;
        ans = max(ans, subSum * (total - subSum));
        return subSum;
    }

    // long long solve(TreeNode* root, long long total) {

    //     if (root == NULL) {
    //         return 0;
    //     }

    //     long long sum = help_sum(root);
        
    //     return max({ abs(total-sum)*sum, solve(root->right, total),
    //                 solve(root->left, total)});
    // }
    int maxProduct(TreeNode* root) { 
        
        long long total = help_sum(root,0);
        help_sum(root, total);
        return ans%M; 
    }
};

class Solution {
public:

    // returns {sum, count} of the subtree
    pair<int, int> dfs(TreeNode* root) {

        // Empty subtree
        if (root == nullptr)
            return {0, 0};

        // Get sum and count of left subtree
        pair<int, int> left = dfs(root->left);

        // Get sum and count of right subtree
        pair<int, int> right = dfs(root->right);

        // Current subtree sum
        int sum = root->val + left.first + right.first;

        // Current subtree node count
        int count = 1 + left.second + right.second;

        // Calculate average
        int average = sum / count;

        // Check condition
        if (root->val == average)
            ans++;

        // Return information to parent
        return {sum, count};
    }

private:
    int ans = 0;

public:
    int averageOfSubtree(TreeNode* root) {
        dfs(root);
        return ans;
    }
};
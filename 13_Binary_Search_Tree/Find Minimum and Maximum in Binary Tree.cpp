class Solution {
public:

    int findMaximum(TreeNode* root) {

        while(root->right != NULL) {
            root = root->right;
        }

        return root->val;
    }

    int findMinimum(TreeNode* root) {

        while(root->left != NULL) {
            root = root->left;
        }

        return root->val;
    }

    vector<int> findMinMax(TreeNode* root) {

        if(root == NULL) return {};

        int mini = findMinimum(root);
        int maxi = findMaximum(root);

        return {mini, maxi};
    }
};

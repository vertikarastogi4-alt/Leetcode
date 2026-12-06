class Solution {
public:
    int countSmallest = 0;
    int kthSmallestVal = -1;
    void findSmallest(TreeNode* root, int k) {
        if (root == NULL || countSmallest >= k) {
            return;
        }
        findSmallest(root->left, k);
        countSmallest++;
        if (countSmallest == k) {
            kthSmallestVal = root->val;
            return;
        }
        findSmallest(root->right, k);
    }
    int kthSmallest(TreeNode* root, int k) {
        findSmallest(root, k);
        return kthSmallestVal;
    }
};
class Solution {
    TreeNode *first, *middle, *last, *prev;

public:
    void recoverTree(TreeNode* root) {
        first = middle = last = NULL;
        prev = new TreeNode(INT_MIN);
        inorder(root);
        if (first && last) {
            swap(first->val, last->val);
        }
        else if (first && middle) {
            swap(first->val, middle->val);
        }
    }
    void inorder(TreeNode* root) {
        if (root == NULL) return;

        inorder(root->left);
        if (prev->val > root->val) {
            if (first == NULL) {
                first = prev;
                middle = root;
            }
            else {
                last = root;
            }
        }
        prev = root;
        inorder(root->right);
    }
};

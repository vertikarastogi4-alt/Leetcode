class Solution {
public:
    TreeNode* build(vector<int>& inorder, vector<int>& postorder,int &postIndex, int inStart, int inEnd, unordered_map<int,int>& mp) {

        if(inStart > inEnd) return NULL;
        int rootVal = postorder[postIndex--];
        TreeNode* root = new TreeNode(rootVal);
        int pos = mp[rootVal];

        root->right = build(inorder, postorder, postIndex, pos + 1, inEnd, mp);
        root->left = build(inorder, postorder, postIndex, inStart, pos - 1, mp);

        return root;
    }
    TreeNode* buildTree(vector<int>& inorder, vector<int>& postorder) {
        unordered_map<int,int> mp;

        for(int i = 0; i < inorder.size(); i++) {
            mp[inorder[i]] = i;
        }
        int postIndex = postorder.size() - 1;

        return build(inorder, postorder, postIndex, 0, inorder.size() - 1, mp);
    }
};

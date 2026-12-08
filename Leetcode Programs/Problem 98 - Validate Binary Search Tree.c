bool checkBST(struct TreeNode* root, long minVal, long maxVal) {
    if (root == NULL) {
        return true;
    }

    if (root->val <= minVal || root->val >= maxVal) {
        return false;
    }

    return checkBST(root->left, minVal, root->val) &&
           checkBST(root->right, root->val, maxVal);
}

bool isValidBST(struct TreeNode* root) {
    return checkBST(root, LONG_MIN, LONG_MAX);
}

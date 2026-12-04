// class Solution {

// public:
//     // long long maxTree(TreeNode* root) {
//     //     if (root == NULL) return LLONG_MIN;
//     //     return max((long long)(root->val), max(maxTree(root->left), maxTree(root->right))); // Added missing ')'
//     // }

//     // long long minTree(TreeNode* root) {
//     //     if (root == NULL) return LLONG_MAX;
//     //     return min((long long)(root->val), min(minTree(root->left), minTree(root->right))); // Added ')' and ';'
//     // }

//     // bool isValidBST(TreeNode* root) {
//     //     if (root == NULL) return true; // Fixed incomplete condition and added return
//     //     if ((long long)(root->val) <= maxTree(root->left)) return false;
//     //     if ((long long)(root->val) >= minTree(root->right)) return false;
//     //     return isValidBST(root->left) && isValidBST(root->right);
//     // }
    
// };

class Solution {
public:
    bool validate(TreeNode* root, long long minVal, long long maxVal) {
        if (root == NULL) return true;
        if (root->val <= minVal || root->val >= maxVal) return false;
        return validate(root->left, minVal, root->val) && 
               validate(root->right, root->val, maxVal);
    }

    bool isValidBST(TreeNode* root) {
        return validate(root, LLONG_MIN, LLONG_MAX);
    }
};


void intreeL(struct TreeNode* root){

    if(root->left == NULL){
        struct TreeNode*temp = root->left;
        root->left = NULL;
        free(temp);
    }
    if(root->left){
    intreeL(root->left);
    }
    if(root->right){
    intreeL(root -> right);
    }
    
    struct TreeNode* temp = root->right;
    root->right = root->left;
    root->left = temp;
    
}

struct TreeNode* invertTree(struct TreeNode* root) {

    if(root == NULL) { return root; }
    intreeL(root);

    return root;
}

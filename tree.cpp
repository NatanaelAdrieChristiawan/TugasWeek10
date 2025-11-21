#include "tree.h"

void createTree_103012400334(adrNode &root){
    root = nullptr;
}

adrNode createNode_103012400334(infotype x){
    adrNode p = new Node;
    p->info = x;
    p->left = nullptr;
    p->right = nullptr;

    return p;
}

void insertNode_103012400334(adrNode &root, adrNode p){
    if (root == nullptr) {
        root = p;
    } else if (p->info < root->info) {
        insertNode_103012400334(root->left, p);
    } else {
        insertNode_103012400334(root->right,p);
    }
}


adrNode searchNode_103012400334(adrNode root, infotype x){
    if (root == nullptr){
        return nullptr;
    } else if(x < root->info) {
        return searchNode_103012400334(root->left,x);
    } else if(x > root->info){
        return searchNode_103012400334(root->right,x);
    }

    return root;
}

void displayTree_103012400334(adrNode root){
    if (root != nullptr){
        displayTree_103012400334(root->left);
        cout << root->info << " ";
        displayTree_103012400334(root->right);
    }
}

int countLeaf_103012400334(adrNode root){
    if (root == nullptr){
        return 0;
    } else if (root->left == nullptr && root->right == nullptr){
        return 1;
    }
    return countLeaf_103012400334(root->left) + countLeaf_103012400334(root->right);
}

int countInternalNode_103012400334(adrNode root){
    if (root == nullptr || root->left == nullptr && root->right==nullptr){
        return 0;
    }
    return 1 + countInternalNode_103012400334(root->left) + countInternalNode_103012400334(root->right);
}

int countNodeInfo_103012400334(adrNode root){
    if (root == nullptr){
        return 0;
    }
    return root->info + countNodeInfo_103012400334(root->left) + countNodeInfo_103012400334(root->right);
}

int countHeight_103012400334(adrNode root){
    if (root == nullptr){
        return 0;
    }

    int leftHeight = countHeight_103012400334(root->left);
    int rightHeight = countHeight_103012400334(root->right);

    if (leftHeight > rightHeight) {
        return 1 + leftHeight;
    } else {
        return 1 + rightHeight;
    }
}

#include <iostream>
using namespace std;


struct Node {
    int data;
    Node* left;
    Node* right;

    Node(int value) {
        data = value;
        left = NULL;
        right = NULL;
    }
};


Node* insertBST(Node* root, int value) {
    
    if (root == NULL) {
        return new Node(value);
    }

   
    if (value < root->data) {
        root->left = insertBST(root->left, value);
    }
   
    else if (value > root->data) {
        root->right = insertBST(root->right, value);
    }

    return root;
}


void inorder(Node* root) {
    if (root == NULL) return;

    inorder(root->left);
    cout << root->data << " ";
    inorder(root->right);
}

int main() {
    Node* root = NULL;

    root = insertBST(root, 50);
    insertBST(root, 30);
    insertBST(root, 70);
    insertBST(root, 20);
    insertBST(root, 40);
    insertBST(root, 60);
    insertBST(root, 80);

    cout << "Inorder traversal of BST: ";
    inorder(root);

    return 0;
}
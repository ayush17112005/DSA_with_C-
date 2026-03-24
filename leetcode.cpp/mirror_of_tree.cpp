#include<iostream>
using namespace std;

// REPRESENTING THE BINARY TREE
class Node {
public:
    int data;
    Node* left;
    Node* right;
    Node(int data) {
        this->data = data;
        this->left = NULL;
        this->right = NULL;
    }
};

// Helper function to allocate new node
Node* CreateNode(int val) {
    Node* newNode = new Node(val);
    return newNode;
}

// Print the inorder traversal
void inorder(Node* root) {
    if (root == NULL) {
        return;
    }
    // left
    inorder(root->left);
    cout << " " << root->data;
    inorder(root->right);
}

// Mirrorify function takes two trees: original tree and a mirror tree
// It recurses on both the trees, but when the original tree recurses on the left,
// the mirror tree recurses on the right and vice-versa
void mirrorify(Node* root, Node* &mirror) {
    // base case
    if (root == NULL) {
        mirror = NULL;
        return;
    }

    // Create a new mirror node from the original tree node
    mirror = CreateNode(root->data);
    mirrorify(root->left, mirror->right);
    mirrorify(root->right, mirror->left);
}

int main() {
    Node* tree = CreateNode(5);
    tree->left = CreateNode(3);
    tree->right = CreateNode(6);
    tree->left->left = CreateNode(2);
    tree->left->right = CreateNode(4);

    // Print inorder traversal of the input tree
    cout << "Inorder of original tree: ";
    inorder(tree);
    Node* mirror = NULL;
    mirrorify(tree, mirror);

    // Print inorder traversal of the mirror tree
    cout << "\nInorder of mirror tree: ";
    inorder(mirror);

    return 0;
}

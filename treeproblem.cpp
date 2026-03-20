#include <iostream>
using namespace std;

struct node {
    int data;
    node* left, * right;
};

int prob(node* root) {          
    if (root == nullptr)return 0;
    if ((root->left != nullptr && root->data > root->left->data) || (root->right != nullptr && root->data > root->right->data)) {
        return 1 + prob(root->left) + prob(root->right);
    }
    return prob(root->left) + prob(root->right);
}

node* newNode(int data) {
    node* Node = new node();
    Node->data = data;
    Node->left = Node->right = nullptr;
    return Node;
}

int main() {
    node* root = newNode(7);
    root->left = newNode(4);
    root->right = newNode(9);
    root->left->left = newNode(5);
    root->left->right = newNode(6);
    root->left->right->right = newNode(1);
    root->right->right = newNode(3);

    cout<< prob(root) << endl;
}
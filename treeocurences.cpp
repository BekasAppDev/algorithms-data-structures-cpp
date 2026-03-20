#include <iostream>
#include <map>
using namespace std;

struct node {
    char data;
    node* left, * right;
};

void count_aux(node* root, map<char, int>& count) {
    if (root == nullptr)return;
    count[root->data]++;
    count_aux(root->left, count);
    count_aux(root->right, count);
}

void count(node* root) {
    map<char, int> count;
    count_aux(root, count);
    for (auto& pair : count) {
        cout << pair.first << '(' << pair.second << ')' << " ";
    }
}

int main(){
    node* root = new node{ 'a', nullptr, nullptr };
    root->left = new node{ 'b', nullptr, nullptr };
    root->right = new node{ 'f', nullptr, nullptr };
    root->left->left = new node{ 'd', nullptr, nullptr };
    root->left->right = new node{ 'e', nullptr, nullptr };
    root->right->left = new node{ 'c', nullptr, nullptr };
    root->right->right = new node{ 'b', nullptr, nullptr };

    count(root);
}

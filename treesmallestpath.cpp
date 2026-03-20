#include <iostream>
using namespace std;

struct node {
	int data;
	node* left, * right;
};

int path(node* root, int x) {
	if (root == nullptr)return -1;
	if (root->data = x)return 0;

	int left_path = path(root->left, x);
	int right_path = path(root->right, x);

	if (left_path == -1) {
		if (right_path == -1) return -1; 
		else return 1 + right_path;
	}
	else {
		if (right_path == -1) return 1 + left_path; 
		else return 1 + min(left_path, right_path); 
	}
}

int main() {
}

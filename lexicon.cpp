#include <iostream>
#include<string>
using namespace std;

inline int min(int a, int b) {
	if (a >= b)return b;
	return a;
}
int compare(string a, string b) {
	int size = min(a.length(), b.length());
	for (int i = 0; i < size; i++) {
		if (a[i] == b[i])continue;
		else if (a[i] > b[i]) return 1;
		else return -1;
	}
	if (a.length() > b.length())return 1;
	else if (a.length() < b.length())return -1;
	else return 0;
}

class lexicon {
private:
	struct node {
		string data;
		int count;
		node* left, * right;
	};
	node* root;
public:
	lexicon() {
		root = nullptr;
	}
	void destroy_aux(node* p) {
		if (p!= nullptr){
			destroy_aux(p->left);
			destroy_aux(p->right);
			delete p;
		}
	}
	~lexicon() {
		destroy_aux(root);
	}
	node* insert_aux(node* t, string key) {
		if (t == nullptr) {
			node* p = new node;
			p->data = key;
			p->count = 1;
			p->left = p->right = nullptr;
			return p;
		}
		if (compare(t->data,key)==1)t->left = insert_aux(t->left, key);
		else if (compare(t->data,key)==-1)t->right = insert_aux(t->right, key);
		else if (compare(t->data, key) == 0) {
			t->count++;
		}
		return t;
	}
	void insert(const string& s) {
		root = insert_aux(root, s);
	}
	node* lookup_aux(node* t, string key, int& ans) const {
		if (t == nullptr) {
			return t;
		}
		if (compare(t->data, key) == 1)t->left = lookup_aux(t->left, key, ans);
		else if (compare(t->data, key) == -1)t->right = lookup_aux(t->right, key, ans);
		else if (compare(t->data, key) == 0) {
			ans = t->count;

		}
		return t;
	}
	int lookup(const string& s) const {
	    int ans = 0;
		lookup_aux(root, s, ans);
		return ans;
	}
	node* depth_aux(node* t, string key, int& ans,int& lvl) {
		if (t == nullptr) {
			return t;
		}
		lvl++;
		if (compare(t->data, key) == 1) {
			t->left = depth_aux(t->left, key, ans,lvl);
		}
		else if (compare(t->data, key) == -1) {
			t->right = depth_aux(t->right, key, ans,lvl);
		}
		else if (compare(t->data, key) == 0) {
			ans = lvl;
		}
		return t;
	}
	int depth(const string& s) {
		int ans = -1, lvl = -1;
		depth_aux(root, s, ans, lvl);
		return ans;
	}
	node* remove_aux(node* root, const std::string& s)
	{
		if (root == nullptr)
			return root;
		if (s < root->data)
			root->left = remove_aux(root->left, s);
		else if (s > root->data)
			root->right = remove_aux(root->right, s);
		else
		{
			if (root->left == nullptr)
			{
				node* temp = root->right;
				delete root;
				return temp;
			}
			if (root->right == nullptr)
			{
				node* temp = root->left;
				delete root;
				return temp;
			}
			node* temp = root->left;
			root->data = temp->data;
			root->count = temp->count;
			// root->left = remove_aux(root->left, temp->data);
			root->left = temp->left;
			if(temp->right!=nullptr)insert(temp->right->data);
			
		}
		return root;
	}
	node* search_aux(node* root, const std::string& s){
		if (root == nullptr || s == root->data)
			return root;
		else if (s < root->data)
			return search_aux(root->left, s);
		else if (s > root->data)
			return search_aux(root->right, s);
	}
	void replace(const string& s1, const string& s2) {
		if (lookup(s1) == 0) return;
		else {
			int k = lookup(s1);
			root = remove_aux(root, s1);
			if (search_aux(root, s2) == nullptr) {
				insert(s2);
				search_aux(root, s2)->count = k;
			}
			else {
				search_aux(root, s2)->count += k;
			}
		}
	}

	friend ostream& inorder_aux(ostream& out, node* t) {
		if (t != nullptr) {
			inorder_aux(out ,t->left);
			out << t->data << " "<< t->count<<endl;
			inorder_aux(out ,t->right);
			return out;
		}
		return out;
	}
	friend ostream& operator << (ostream& out, const lexicon& l) {
		inorder_aux(out ,l.root);
		return out;
	}
};
/*int main() {
	lexicon a;
	a.insert("the");
	a.insert("boy");
	a.insert("and");
	a.insert("aaa");
	a.insert("cod");
	a.insert("anna");
	a.insert("the");
	a.insert("wolf");
	cout << a;
	a.replace("boy", "wolf");
	cout << a;
}*/

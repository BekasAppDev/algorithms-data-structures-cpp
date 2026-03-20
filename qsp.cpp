#include <iostream>
#include <queue>
#include<stack>
#include <string>
using namespace std;

int main() {
	int n;
	cin >> n;
	queue<int> q;
	stack<int> s;
	for (int i = 0; i < n; i++) {
		int x;
		cin >> x;
		q.push(x);
	}
	string todo;
	cin >> todo;

	for (int i = 0; i < todo.length(); i++) {
		if (todo[i] == 'Q') {
			if (!q.empty()) {
				int temp = q.front();
				s.push(temp);
				q.pop();
			}
			else {
				cout << "error" << endl;
				return 0;
			}
		}
		else if (todo[i] == 'S') {
			if (!s.empty()) {
				int temp = s.top();
				q.push(temp);
				s.pop();
			}
			else {
				cout << "error" << endl;
				return 0;
			}
		}
		else {
			queue<int> copy_queue = q;
			while (!copy_queue.empty()) {
				if (copy_queue.size() != 1) {
					cout << copy_queue.front() << " ";
				}
				else cout << copy_queue.front() << endl;
				copy_queue.pop();
			}
		}
	}
}
